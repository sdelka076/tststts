//
// Group: TT_New_Context
// Total functions: 2
//

//----- (0000000000181420) ----------------------------------------------------
// attributes: thunk
TT_ExecContext __fastcall __TT_New_Context(TT_Driver driver)
{
  return _TT_New_Context(driver);
}

//----- (0000000000AB25BC) ----------------------------------------------------
TT_ExecContext __fastcall _TT_New_Context(TT_Driver driver)
{
  FT_MemoryRec_ *memory; // x20
  _QWORD *v2; // x0
  _QWORD *v3; // x19
  FT_MemoryRec_ *v5; // x20
  const void *v6; // x1
  const void *v7; // x1
  const void *v8; // x1
  FT_Error v9; // [xsp+0h] [xbp-30h] BYREF
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( driver )
  {
    memory = driver->root.root.memory;
    v2 = __ft_mem_alloc(memory, 1104, &v9);
    if ( !v9 )
    {
      v3 = v2;
      v2[2] = memory;
      *(v2 + 189) = 32;
      v2[95] = __ft_mem_realloc(memory, 32, 0, 32, 0, &p_error);
      if ( !p_error )
      {
        *(v3 + 192) = 0;
        *(v3 + 174) = 0;
        v3[88] = 0;
        *v3 = 0;
        v3[1] = 0;
        v3[5] = 0;
        v3[6] = 0;
        v9 = 0;
        return v3;
      }
      v5 = v3[2];
      v6 = v3[6];
      *(v3 + 192) = 0;
      __ft_mem_free(v5, v6);
      v7 = v3[95];
      *(v3 + 5) = 0u;
      __ft_mem_free(v5, v7);
      v8 = v3[88];
      *(v3 + 47) = 0u;
      __ft_mem_free(v5, v8);
      v3[88] = 0;
      *(v3 + 174) = 0;
      *v3 = 0;
      v3[1] = 0;
      __ft_mem_free(v5, v3);
      v9 = p_error;
      if ( !p_error )
        return v3;
    }
  }
  return 0;
}
