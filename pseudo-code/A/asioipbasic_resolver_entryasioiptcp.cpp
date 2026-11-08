//
// Group: asioipbasic_resolver_entryasioiptcp
// Total functions: 1
//

//----- (0000000000A1DCC0) ----------------------------------------------------
char *__fastcall asio::ip::basic_resolver_entry<asio::ip::tcp>::basic_resolver_entry(
        char *result,
        __int128 *a2,
        void *a3,
        size_t a4,
        void *a5,
        size_t a6)
{
  __int128 v6; // q1
  _QWORD *v11; // x21
  void *v12; // x24
  unsigned __int64 v13; // x25
  void *v14; // x22

  v6 = *a2;
  *(result + 12) = *(a2 + 12);
  *result = v6;
  *(result + 4) = 0;
  *(result + 5) = 0;
  *(result + 6) = 0;
  if ( a4 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_14:
    __abort();
  v11 = result;
  if ( a4 >= 0x17 )
  {
    v13 = (a4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v13);
    v11[5] = a4;
    v11[6] = v12;
    v11[4] = v13 | 1;
    goto LABEL_6;
  }
  result[32] = 2 * a4;
  v12 = result + 33;
  if ( a4 )
LABEL_6:
    result = __memcpy(v12, a3, a4);
  *(v12 + a4) = 0;
  v11[7] = 0;
  v11[8] = 0;
  v11[9] = 0;
  if ( a6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_14;
  if ( a6 >= 0x17 )
  {
    v14 = ___Znwm((a6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v11[8] = a6;
    v11[9] = v14;
    v11[7] = (a6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *(v11 + 56) = 2 * a6;
    v14 = v11 + 57;
    if ( !a6 )
      goto LABEL_13;
  }
  result = __memcpy(v14, a5, a6);
LABEL_13:
  *(v14 + a6) = 0;
  return result;
}
