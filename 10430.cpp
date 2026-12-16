#include <iostream>
using namespace std;

int main()
 {
    int energy = 30;
    int choice;
    cout << "=== 精靈世界 ===\n";
	cout << "你在某個夜裡、某個夢中，穿越進了別的世界……\n不知何而來的下墜感使你驚醒，後背傳來一陣疼痛。\n你睜開眼，面前已不是任何你熟悉的畫面。" << endl;
    cout << "Energy:" << energy << endl << "是否起來看看周圍情況?\n1.是(Energy-5)  2.否" << endl;
    //cin >> choice;
    
    if (!(cin >> choice))
    {
    	cout << "錯誤\n";
    	return 0;
	}
	
	if (choice == 1)
	{
		cout << "你扶著草地爬起，環顧四周。你被大自然懷繞著，樹、花、草遍地都是，氛圍寂靜神秘，如同童話世界的魔法森林，美得不像話。" ;
	}
	
	else if(choice == 2)
	{
		cout << "你閉上眼，認為這只是一次超真實的夢境。\n殊不知，你再也沒睜開眼了。";
	}
	
	else
	{
		cout << "錯誤\n";
	}
	
	return 0;
}
