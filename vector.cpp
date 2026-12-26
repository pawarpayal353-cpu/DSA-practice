// STL=standard template library
// vector=dynamic in nature
/**
 * SYNTAX:
 * vector<data_type>vector_name;
 * vector<data_type>vector_name={values};
 * vector<data_type>vector_name(size of the vector,value at that indedx);
 * vector<int>vec(3,0)==[000]
 */
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    // vector<int>vec;//0
    vector<int> vec = {55, 87, 52, 4, 1};
    cout << "at front is  = " << vec.front() << endl;
    vec.back();
    cout << "at back is = " << vec.back() << endl;
    vec.at(2);
    cout << "at 2 is = " << vec.at(2) << endl;

    // cout<<vec[0];
    // FOR EACH
    for (int val : vec)
    {
        cout << val << endl;
    }

    return 0;
}