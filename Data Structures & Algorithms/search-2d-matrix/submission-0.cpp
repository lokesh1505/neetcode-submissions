class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int col = matrix[0].size();
        int l, r; 
        l = 0;
        r = row*col-1;

        while(l<=r)
        {
            int mid = (l+r)/2;
            int cr = mid/col;
            int cc = mid%col;

            if(matrix[cr][cc] == target)
            {
                // cout<<"l "<<l<<" r "<<r<<" cr "<<cr<<" cc "<<cc<<" mid "<<mid<<endl;
                // cout<<"element "<<matrix[cr][cc]<<endl;
                return true;
            }
            else if(matrix[cr][cc] < target)
            {
                //cout<<"l "<<l<<" r "<<r<<" cr "<<cr<<" cc "<<cc<<" mid "<<mid<<endl;
                l = mid+1;
                //cout<<"did l = mid + 1"<<endl;
            }
            else{
                //cout<<"l "<<l<<" r "<<r<<" cr "<<cr<<" cc "<<cc<<" mid "<<mid<<endl;
                r = mid-1;
                //cout<<"did r = mid-1"<<endl;
            }
        }

        return false;
    }
};
