//
// Group: t1_get_index
// Total functions: 1
//

//----- (0000000000AC2B20) ----------------------------------------------------
FT_Int __fastcall _t1_get_index(const char *name, FT_Offset len, void *user_data)
{
  __int64 v6; // x21
  const char *v7; // x23

  if ( len >> 16 || *(user_data + 98) < 1 )
  {
LABEL_10:
    LODWORD(v6) = 0;
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = *(*(user_data + 50) + 8 * v6);
      if ( v7 )
      {
        if ( *v7 == *name && __strlen(v7) == len && !__strncmp(v7, name, len) )
          break;
      }
      if ( ++v6 >= *(user_data + 98) )
        goto LABEL_10;
    }
  }
  return v6;
}
