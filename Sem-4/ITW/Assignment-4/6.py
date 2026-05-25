# 6. Create a NumPy array representing monthly sales and:
# Find the month with highest sales
# Calculate percentage growth/loss month-wise

import numpy as np;
n=int(input("Enter number of months: "))
sales=[];
for i in range (n):
    x=float(input("Enter sales for month {}: ".format(i+1)))
    sales.append(x);
sales_arr=np.array(sales);
print("Monthly sales:", sales_arr);
max_sales_month = np.argmax(sales_arr) + 1 #gives index with higest value indices aka month number
print("Month with highest sales: Month", max_sales_month);
percentage_change = np.zeros(n)
for i in range(1, n):
    percentage_change[i] = ((sales_arr[i] - sales_arr[i-1]) / sales_arr[i-1]) * 100
print("Percentage growth/loss month-wise:", percentage_change);