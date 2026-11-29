class MyCalendar {
public:
    vector<pair<int,int>>cal;
    MyCalendar() {
        cal.clear();
    }
    
    bool book(int startTime, int endTime) {
        endTime--;
        for(auto &x: cal){
            int s=x.first;
            int e=x.second;
            if((startTime>=s&&startTime<=e)||(endTime>=s&&endTime<=e))
                return false;
            if((s>=startTime&&s<=endTime)||(e>=startTime&&e<=endTime))
                return false;
        }
        cal.push_back({startTime,endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */