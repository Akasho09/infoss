/*
Problem: Items arrive in order with weights w[i]. Each item goes into one of two chutes. 
Within a chute, consecutive items must differ in weight by at most d. Count the valid assignments 
mod 1e9+7.

Key observation: After placing item i, one chute's last item is i itself. 
So the only unknown is the last item in the other chute (or "empty").

State: ways[j] = number of assignments where the other chute ends with item j.

Moving from item i-1 to item i:

Same chute as i-1: every existing state survives if |w[i] - w[i-1]| <= d. Otherwise they all die.

The other chute: needs |w[i] - w[j]| <= d (or the other chute is empty). 
The new state is "other chute ends with i-1".

The second case is a range sum over weights in [w[i]-d, w[i]+d]. 
Use a Fenwick tree over coordinate-compressed weights.

When the "same chute" move fails, clear the whole tree. 
Each insert is removed at most once, so the clearing is amortised O(1) per item. 
Multiply by 2 at the end, because the first item can start in either chute.
*/

