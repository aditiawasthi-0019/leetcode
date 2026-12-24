class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int x = 0 , y = 0;
        for(int i = 0; i <bills.size() ; i++)
        {
            if(bills[i] == 20)
            {
                if(x >0 && y > 0)
                {
                    x--;
                    y--;
                }
                else if(x >= 3)
                {
                x=x-3;
                }
                else
                return false;
            }
            
            else if(bills[i] == 10)
            {
                if(x>0)
                {
                    x--;
                    y++;
                }

                else 
                return false;

            }
            else
            {
                x++;
            }

        }
        return true;

    }
};