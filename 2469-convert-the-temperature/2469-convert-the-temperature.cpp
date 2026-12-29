class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double>temp(2);
        double k = celsius + 273.15;
        double f=  celsius * 1.80 + 32.00;

        temp[0]= k;
        temp[1]=f;
        return temp;
    }
};