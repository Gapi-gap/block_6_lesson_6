#include<set>
#include<vector>
#include<list>
#include<iostream>
#include<string>

template<typename Type>
void Print(Type begin, Type end)
{
	for (auto it = begin; it != end; it++)
	{
		std::cout << *it << " ";
	}
}

template<typename Type>
void UniqueFull(std::vector<Type>& vec)
{
	std::set<Type>tmp;
	tmp.insert(vec.begin(), vec.end());
	vec.clear();
	vec.resize(tmp.size());
	std::copy(tmp.begin(), tmp.end(), vec.begin());
}

int main()
{
	std::vector<int>vec = {1,1,2,5,6,1,2,4  };
	std::cout << "[IN]: ";
	Print(vec.begin(), vec.end());
	std::cout << std::endl;
	UniqueFull(vec);
	Print(vec.begin(), vec.end());


	/*std::set<std::string>st = { "one", "two", "three", "four" };
	Print(st.begin(), st.end());
	std::cout << std::endl;

	std::list<std::string> l = { "one", "two", "three", "four" };
	Print(l.begin(), l.end());
	std::cout << std::endl;*/
}