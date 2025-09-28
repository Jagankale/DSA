s = 'BANANA'
print(''.join(set(s)))
print(''.join(dict.fromkeys(s)))

print(list([i,j,k] for i in range (1,4) forj in range(1,4) for k in range(1,4)))
#Equivalent

for i in range(1,4):
	for j in range(1,4):
		for k in range(1,4):
			print([i, j, k], end = ' ')

