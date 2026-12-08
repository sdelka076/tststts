//
// Group: pfr_aux_name_load
// Total functions: 1
//

//----- (0000000000ACAD1C) ----------------------------------------------------
FT_Error __fastcall _pfr_aux_name_load(FT_Byte *p, FT_UInt len, FT_Memory memory, FT_String **astring)
{
  FT_UInt v8; // w8
  __int64 v9; // x9
  unsigned int v10; // w10
  FT_String *v11; // x23
  FT_String *v12; // x0
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  if ( *astring )
  {
    __ft_mem_free(memory, *astring);
    *astring = 0;
  }
  if ( !len )
  {
    v8 = 0;
LABEL_13:
    v11 = 0;
    goto Exit;
  }
  v8 = len - 1;
  if ( !p[len - 1] )
  {
    --len;
    if ( !v8 )
      goto LABEL_13;
  }
  v9 = 0;
  while ( 1 )
  {
    v10 = p[v9];
    v11 = 0;
    v8 = 0;
    if ( v10 < 0x20 || v10 < 0 )
      break;
    if ( len == ++v9 )
    {
      v12 = __ft_mem_alloc(memory, len + 1, &p_error);
      v8 = p_error;
      v11 = v12;
      if ( !p_error )
      {
        __memcpy(v12, p, len);
        v11[len] = 0;
        v8 = p_error;
      }
      break;
    }
  }
Exit:
  *astring = v11;
  return v8;
}
