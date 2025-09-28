balance = 0.0

while  True:
	print("Menu\n")
	print("1.make transaction\n")
	print("2.Show account details\n")
	print("2. Exit")
	ch=input("Enter your choice")

	if ch==1:
		s=input("Enter transaction string")
		amount=float(s.split()[1])

		if s.lower=='d':
			if amount<0:
				print("amount can\'t be less than 0")
			else:
				balance += amount
		else:
			if amount<0:
				print("amount can\'t be less than zero")

			else:
				if amount>balance:
					print("Insufficient balance\n")
				else:
					balance -=amount

	elif ch==2:
		print("current balance is :",balance)

	elif ch==3:
		break

