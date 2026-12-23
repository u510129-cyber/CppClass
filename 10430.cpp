#include <iostream>
using namespace std;

int main()
 {
    int energy = 30;
    int choice;
    cout << "=== 精靈世界 ===\n";
    cout << "Energy:" << energy << endl;
	cout << "你在某個夜裡、某個夢中，穿越進了別的世界……\n不知何而來的下墜感使你驚醒，後背傳來一陣疼痛。\n你睜開眼，面前已不是任何你熟悉的畫面。" << endl;
    cout << endl << "是否爬起來看看周圍情況?\n1.是(Energy-5)\n2.否" << endl;
    //cin >> choice;
    
    if (!(cin >> choice))
    {
    	cout << "錯誤\n";
    	return 0;
	}
	
	if (choice == 1)
	{
		energy = energy - 5;
		cout << endl << "你扶著草地爬起，環顧四周。你被大自然懷繞著，樹、花、草遍地都是，氛圍寂靜神秘，如同童話世界的魔法森林，美得不像話。" << endl;
		cout << "你開始回想:印象中，你只是個剛寫完作業的學生，剛爬上床準備好好休息。" << endl;
		cout << "忽然地，感覺從床上落了下去，就掉到了這裡。" << endl;
		cout << "現在你感覺神體沉甸甸的，實在沒力氣站起來。" << endl;
		cout << "一轉眼，你望見一旁的草叢長著酷似蘋果的果實……" << endl; 
		cout << "Energy:" << energy << endl;
		cout << "是否摘一顆來吃?\n1.是\n2.否" << endl;
		
		if(!(cin >> choice))
		{
			cout << "錯誤\n";
    		return 0;
		}
		
		if(choice == 1)
		{
			energy = energy + 10;
			cout << "Energy:" << energy << endl;
			cout << "你感覺有能力多了!" << endl; 
		}
		
		else if(choice == 2)
		{
			cout << "你不打算進食，漸漸的，你感覺越來越累……\n[壞結局:精疲力盡]" << endl;
			return 0; 
		}
		
		else
		{
			cout << "錯誤\n";
			return 0;
		}
	
	}
	
	else if(choice == 2)
	{
		cout << "你閉上眼，認為這只是一次超真實的夢境。\n殊不知，你再也沒睜開眼了。\n[壞結局:永遠安眠。]";//壞結局1 
		return 0;
	}
	
	else
	{
		cout << "錯誤\n";
	}
	
	return 0;
}
