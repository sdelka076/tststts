//
// Group: u_memmove_58
// Total functions: 1
//

//----- (00000000006BD578) ----------------------------------------------------
void *__fastcall _u_memmove_58(void *a1, const void *a2, int a3)
{
  if ( a3 >= 1 )
    __memmove(a1, a2, 2LL * a3);
  return a1;
}
