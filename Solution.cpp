#include <iostream>
using namespace std;

void printarr(int arr[]) //현재 상태 체크 가능한 스탯창
{
    cout << "=== 현재 스탯 ===" << endl;
    cout << "HP: " << arr[0] << endl;
    cout << "MP: " << arr[1] << endl;
    cout << "공격력: " << arr[2] << endl;
    cout << "방어력: " << arr[3] << endl;
}

void settingPotion (int count, int* p_hpPotion, int* p_mpPotion) //포인터 사용 포션 카운팅
{ 
    *p_hpPotion = count;
    *p_mpPotion = count;
}

bool usePotion(int& stat, int& potionCount, const string& statName)
{
    if (potionCount <= 0) //포션의 갯수가 0보다 작으면
    {
        cout << statName << " 포션이 부족합니다!" << endl;
        return false;
    }
    stat += 20;
    potionCount--;
    cout << statName << "가 20 회복되었습니다!" << endl;
    return true;
}


int main() {
    int arr[4]; // 4개 배열 선언
    int hpPotion = 0, mpPotion = 0; //포션 갯수 설정
    
    // stats 입력받기
    cout << "HP를 입력하세요: ";
    cin >> arr[0];

    cout << "MP를 입력하세요: ";
    cin >> arr[1];

    if(arr[0] <= 50 || arr[1] <=50 )
    { 
        cout << "둘 다 50 초과로 입력해야 합니다. 다시 입력하세요." << endl;
        return main();
    }
    cout << "공격력을 입력하세요: ";
    cin >> arr[2];
    
    cout << "방어력를 입력하세요: ";
    cin >> arr[3];

    if (arr[2] <= 0 || arr[3] <= 0)
    {
        cout << "둘 다 0 초과로 입력해야 합니다. 다시 입력하세요." << endl;
        return main();
    }

    // State 개별 출력
    cout << "HP : " << arr[0] << ", " << "MP : " << arr[1] << ", " << "공격력 : "<< arr[2] << ", " <<"방어력 : "<< arr[3] << endl;

    settingPotion(5, &hpPotion, &mpPotion); //함수 호출로 포션 갯수 할당

    int choice;//스위치 케이스에 사용될 변수
    do {
        cout << "\n=== 스탯 관리 시스템 ===" << endl;
        printarr(arr);
        cout << "보유 포션 - HP: " << hpPotion << ", MP: " << mpPotion << endl;
        cout << "1. HP 회복\n2. MP 회복\n3. HP 강화\n4. MP 강화\n5. 공격 스킬 사용\n6. 필살기 사용\n7. 처음으로 돌아가기\n0. 종료" << endl;
        cout << "선택: ";
        cin >> choice;

        switch (choice) {
        case 1:
            usePotion(arr[0], hpPotion, "HP"); // 포션 사용 함수 호출
            break;
        case 2:
            usePotion(arr[1], mpPotion, "MP");
            break;
        case 3:
            arr[0] *= 2;
            cout << "HP가 강화되어 2배 증가했습니다!" << endl; //배열의 0번 HP에 연산
            break;
        case 4:
            arr[1] *= 2;
            cout << "MP가 강화되어 2배 증가했습니다!" << endl;//배열의 1번 MP에 연산
            break;
        case 5:
            if (arr[1] >= 50) 
            {
                arr[1] -= 50;
                cout << "공격 스킬 사용! MP가 50 감소했습니다." << endl;
            }
            else //if문에 만약 그렇지 않다면에 해당 되는 else 사용
            {
                cout << "MP가 부족하여 스킬을 사용할 수 없습니다." << endl;
            }
            break;
        case 6:
            cout << "필살기를 사용했습니다!" << endl;
            break;
        case 7:
            cout << "스탯을 재설정 합니다." << endl; //포션을 채울수 없는 상태이기에 스탯창 재설정 기능
            return main();
            break;
        case 0:
            cout << "스탯 관리 시스템을 종료합니다." << endl;
            break;
        default:
            cout << "잘못된 선택입니다. 다시 선택해주세요." << endl;
        }

    } while (choice != 0);

    return 0;
    return 0;
}
