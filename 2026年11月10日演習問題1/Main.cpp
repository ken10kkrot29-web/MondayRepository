#include <iostream>
#include <memory>
#include "Enemy.h"

using namespace std;

int main()
{
    unique_ptr<Enemy> enemy1 = make_unique<Enemy>();
    unique_ptr<Enemy> enemy2 = make_unique<Enemy>();
    unique_ptr<Enemy> enemy3 = make_unique<Enemy>();

    int select;

    while (true)
    {
        cout << "\n===== 敵情報 =====" << endl;

        cout << "敵1 ";
        enemy1->Draw();

        cout << "敵2 ";
        enemy2->Draw();

        cout << "敵3 ";
        enemy3->Draw();

        if (enemy1->IsDead() &&
            enemy2->IsDead() &&
            enemy3->IsDead())
        {
            cout << "\n全ての敵を倒しました！" << endl;
            break;
        }

        cout << "\n攻撃する敵を選択(1～3)：";
        cin >> select;

        switch (select)
        {
        case 1:
            if (enemy1->IsDead())
            {
                cout << "敵1は既に倒されています。" << endl;
            }
            else
            {
                enemy1->Damage(30);
                cout << "敵1に30ダメージ！" << endl;
            }
            break;

        case 2:
            if (enemy2->IsDead())
            {
                cout << "敵2は既に倒されています。" << endl;
            }
            else
            {
                enemy2->Damage(30);
                cout << "敵2に30ダメージ！" << endl;
            }
            break;

        case 3:
            if (enemy3->IsDead())
            {
                cout << "敵3は既に倒されています。" << endl;
            }
            else
            {
                enemy3->Damage(30);
                cout << "敵3に30ダメージ！" << endl;
            }
            break;

        default:
            cout << "1～3を入力してください。" << endl;
            break;
        }
    }

    return 0;
}