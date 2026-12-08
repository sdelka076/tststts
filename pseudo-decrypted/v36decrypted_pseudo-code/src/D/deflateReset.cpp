//
// Group: deflateReset
// Total functions: 1
//

//----- (000000000026A994) ----------------------------------------------------
__int64 __fastcall _deflateReset(__int64 a1)
{
  unsigned int v2; // w19
  __int64 v3; // x20
  char *v4; // x0
  size_t v5; // x2
  __int64 v6; // x8
  unsigned __int16 *v7; // x8
  int v8; // w9
  int v9; // w10
  int v10; // w9

  v2 = _deflateResetKeep(a1);
  if ( !v2 )
  {
    v3 = *(a1 + 56);
    v4 = *(v3 + 120);
    v5 = 2LL * (*(v3 + 132) - 1);
    *(v3 + 104) = 2LL * *(v3 + 80);
    *&v4[v5] = 0;
    __memset(v4, 0, v5);
    v6 = *(v3 + 196);
    *(v3 + 160) = 2;
    v7 = (&configuration_table + 16 * v6);
    v8 = v7[3];
    v9 = v7[1];
    *(v3 + 152) = 0;
    *(v3 + 5932) = 0;
    *(v3 + 188) = v8;
    *(v3 + 192) = v9;
    v10 = *v7;
    LODWORD(v7) = v7[2];
    *(v3 + 168) = 0;
    *(v3 + 180) = 0x200000000LL;
    *(v3 + 128) = 0;
    *(v3 + 204) = v10;
    *(v3 + 208) = v7;
  }
  return v2;
}
