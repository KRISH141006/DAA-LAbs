int chiefHopper(vector<int> arr) {
    int n = arr.size();
    int energy = 0;
    for(int i = 0; i < n; i++) energy = (energy + arr[n - i - 1] + 1)/2;
    return energy;
}

