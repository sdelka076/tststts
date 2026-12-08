//
// Group: tt_name_entry_ascii_from_other
// Total functions: 1
//

//----- (0000000000AAE934) ----------------------------------------------------
FT_String *__fastcall _tt_name_entry_ascii_from_other(TT_NameEntry entry, FT_Memory memory)
{
  __int64 stringLength; // x20
  FT_Byte *string; // x21
  FT_String *v4; // x1
  FT_String *result; // x0
  __int64 i; // x8
  unsigned int v7; // w11
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stringLength = entry->stringLength;
  string = entry->string;
  v4 = __ft_mem_realloc(memory, 1, 0, stringLength + 1, 0, &p_error);
  result = 0;
  if ( !p_error )
  {
    result = v4;
    if ( stringLength )
    {
      for ( i = 0; i != stringLength; ++i )
      {
        v7 = string[i];
        if ( !string[i] )
          break;
        if ( (v7 & 0x80u) != 0 || v7 < 0x20 )
          LOBYTE(v7) = 63;
        v4[i] = v7;
      }
    }
    else
    {
      LODWORD(i) = 0;
    }
    v4[i] = 0;
  }
  return result;
}
