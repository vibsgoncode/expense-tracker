#include<iostream>
#include<string.h>
#include<vector>
using namespace std;
struct item
{
    string product;
    int price;
};
int main()
{
    cout<<"Choose an option";
    int choice=0;
    vector<item> global;
    item x;
    while(choice !=3)
    {
        int sum = 0;
        cout<<"1.ADD  2.LIST  3.EXIT \n";
        if(!(cin>>choice))
        break;
        switch(choice)
        {
        case 1:
        cout<<"product name: ";
        getline( cin>>ws , x.product);
        cout<<"amount: ";
        if(!(cin>>x.price))
        return 1;
        global.push_back(x);
        break;

        case 2:
        for (int i = 0; i < global.size(); i++)
        {
        cout<<i+1<<") "<<global[i].product<<" : "<<global[i].price<<"\n";
        sum+=global[i].price;
        }

        cout<<"total expense = "<<sum<<"\n";
        break;

        case 3:
        cout<<"Program closed.";
        break;

        default:
        cout<<"invalid choice";
        break;
        }
    }
    return 0;
}
