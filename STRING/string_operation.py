def longest_word(s):
	list = s.split(" ")
	longest = 0;
	for word in list:
		if len(word)>longest:
			longest = len(word)

	for word in list:
		if len(word)==longest
			print("longest word is ",word)

def freqency(s,key):
	count =0;
	for ch in s:
		if ch==key:
			count+=1
	return count

def pallindrome:
	s =s.replace(" ","")
	rev_s =(::-1)
	if(s==rev_s):
		print("String is pallindrome")
	else:
		print("not is pallindrome")

def occurence(s):
	list = s.split()
	for word in list:
		print("occurence of ",word,"=",list.count(word))

def find_freq(s):
	list = s.split(" ")
	for word in list:
		find_word = input("Enter the word yo want to find: ")
		print("First appearance of substring",s.find(find_word))
		print("freqency of occurence of ",find_word,s.count(find_word))

s = str(input("please input a string"))
longest_word(s)
key = input("Enter the char to searched in list for freqency : ")
count= freq(s,key)
print(f"character \'{key}appeares {count} times")
pallindrome(s)
occurence(s)
find_freq(s)