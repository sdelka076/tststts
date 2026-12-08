//
// Group: stdsetString
// Total functions: 1
//

//----- (0000000000A36504) ----------------------------------------------------
void __fastcall std::set<String>::~set(__int64 a1)
{
  std::__tree<String>::destroy(a1, *(a1 + 8));
}
