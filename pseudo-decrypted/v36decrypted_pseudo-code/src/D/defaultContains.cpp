//
// Group: defaultContains
// Total functions: 1
//

//----- (00000000006CB9F4) ----------------------------------------------------
bool __fastcall defaultContains(int *a1, unsigned int a2)
{
  return (a1[1] & _u_getUnicodeProperties_58(a2, *a1)) != 0;
}
