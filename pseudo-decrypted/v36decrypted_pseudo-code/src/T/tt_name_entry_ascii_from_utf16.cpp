//
// Group: tt_name_entry_ascii_from_utf16
// Total functions: 1
//

//----- (0000000000AAE860) ----------------------------------------------------
FT_String *__fastcall _tt_name_entry_ascii_from_utf16(TT_NameEntry entry, FT_Memory memory)
{
  FT_Byte *string; // x20
  unsigned __int64 v3; // x21
  FT_String *v4; // x1
  FT_String *result; // x0
  __int64 v6; // x8
  unsigned __int8 v7; // w10
  int v8; // w11
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  string = entry->string;
  v3 = entry->stringLength >> 1;
  v4 = __ft_mem_realloc(memory, 1, 0, v3 + 1, 0, &p_error);
  result = 0;
  if ( !p_error )
  {
    result = v4;
    if ( v3 )
    {
      v6 = 0;
      do
      {
        v7 = string[1];
        v8 = v7 | (*string << 8);
        if ( !v8 )
          break;
        if ( (v8 - 32) > 0x5F )
          v7 = 63;
        v4[v6++] = v7;
        string += 2;
      }
      while ( v3 != v6 );
    }
    else
    {
      LODWORD(v6) = 0;
    }
    v4[v6] = 0;
  }
  return result;
}
