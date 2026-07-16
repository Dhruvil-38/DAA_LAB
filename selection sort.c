def selection_sort(arr):
    n = len(arr)
    
    # Traverse through all array elements
    for i in range(n):
        # Find the minimum element in remaining unsorted array
        min_idx = i
        for j in range(i + 1, n):
            if arr[j] < arr[min_idx]:
                min_idx = j
                
        # Swap the found minimum element with the first element
        arr[i], arr[min_idx] = arr[min_idx], arr[i]

# Test list with 10 numbers
numbers = [64, 25, 12, 22, 11, 90, 88, 5, 42, 33]

print("Original array:", numbers)
selection_sort(numbers)
print("Sorted array:  ", numbers)