//
// Group: read_file
// Total functions: 1
//

//----- (0000000000A80E0C) ----------------------------------------------------
int __fastcall _read_file(const char *pathname, char *buffer, size_t buffsize)
{
  unsigned int v5; // w0
  unsigned int v6; // w20
  int v7; // w19
  __int64 chk; // x0

  v5 = ____open_2(pathname, 0);
  if ( (v5 & 0x80000000) != 0 )
    return -1;
  v6 = v5;
  v7 = 0;
  while ( v7 < buffsize )
  {
    chk = ____read_chk(v6, &buffer[v7], buffsize - v7, -1);
    if ( (chk & 0x80000000) != 0 )
    {
      if ( *____errno(chk) != 4 )
      {
        if ( !v7 )
          v7 = -1;
        break;
      }
    }
    else
    {
      v7 += chk;
      if ( !chk )
        break;
    }
  }
  __close(v6);
  return v7;
}
// 17F730: using guessed type __int64 __fastcall ____open_2(_QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// 1828B0: using guessed type __int64 __fastcall ____read_chk(_QWORD, _QWORD, _QWORD, _QWORD);
