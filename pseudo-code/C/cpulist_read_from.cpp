//
// Group: cpulist_read_from
// Total functions: 1
//

//----- (0000000000A80EB8) ----------------------------------------------------
void __fastcall _cpulist_read_from(CpuList *list, const char *filename)
{
  int file; // w0
  char *v4; // x22
  char *v5; // x20
  int v6; // w25
  char *v7; // x0
  unsigned __int8 *v8; // x8
  int v9; // w10
  signed int v10; // w9
  unsigned __int8 *v11; // x11
  int v12; // t1
  char *v13; // x11
  signed int v14; // w10
  unsigned __int8 *v15; // x11
  unsigned __int8 *v16; // x12
  unsigned int v17; // w13
  char buffer[64]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v20; // [xsp+48h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  list->mask = 0;
  file = _read_file(filename, buffer, 0x40u);
  if ( (file & 0x80000000) == 0 && file )
  {
    v4 = &buffer[file];
    v5 = buffer;
    do
    {
      v6 = *v5;
      if ( v6 == 10 )
        break;
      v7 = __memchr(v5, 44, v4 - v5);
      v8 = (v7 ? v7 : v4);
      if ( v5 >= v8 )
        break;
      v9 = v6 - 48;
      if ( (v6 - 48) > 9 )
        break;
      v10 = 0;
      v11 = (v5 + 1);
      while ( 1 )
      {
        v10 = v9 + 10 * v10;
        if ( v8 == v11 )
          break;
        v12 = *v11++;
        v9 = v12 - 48;
        if ( (v12 - 48) >= 0xA )
        {
          v13 = (v11 - 1);
          if ( v13 == v5 )
            return;
          goto LABEL_20;
        }
      }
      v13 = v8;
      if ( v8 == v5 )
        return;
LABEL_20:
      v14 = v10;
      if ( v13 < v8 )
      {
        v14 = v10;
        if ( *v13 == 45 )
        {
          v15 = (v13 + 1);
          if ( v15 >= v8 )
            break;
          v14 = 0;
          v16 = v15;
          while ( 1 )
          {
            v17 = *v16 - 48;
            if ( v17 > 9 )
              break;
            ++v16;
            v14 = v17 + 10 * v14;
            if ( v8 == v16 )
            {
              v16 = v8;
              break;
            }
          }
          if ( v16 == v15 )
            break;
        }
      }
      if ( v10 <= v14 )
      {
        do
        {
          if ( v10 <= 0x1F )
            list->mask |= 1 << v10;
        }
        while ( v10++ < v14 );
      }
      v5 = (v8 >= v4 ? v8 : v8 + 1);
    }
    while ( v5 < v4 );
  }
}
