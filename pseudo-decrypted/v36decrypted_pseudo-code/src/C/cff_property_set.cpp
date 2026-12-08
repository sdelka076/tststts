//
// Group: cff_property_set
// Total functions: 1
//

//----- (0000000000A929D0) ----------------------------------------------------
FT_Error __fastcall _cff_property_set(
        FT_Module module,
        const char *property_name,
        const void *value,
        FT_Bool value_is_string)
{
  __int64 v8; // x0
  int v9; // w20
  char *v10; // x21
  char *v11; // x21
  char *v12; // x21
  char *v13; // x21
  char *v14; // x21
  char *v15; // x21
  char *v16; // x21
  int v17; // w9
  int v18; // w8
  int v19; // w14
  int v20; // w13
  int v21; // w10
  int v22; // w11
  int v23; // w12
  char v24; // w8
  char *v26; // [xsp+0h] [xbp-60h] BYREF
  _DWORD v27[8]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v28; // [xsp+28h] [xbp-38h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !__strcmp(property_name, "darkening-parameters") )
  {
    if ( value_is_string )
    {
      v9 = __strtol(value, &v26, 10);
      v27[0] = v9;
      if ( v26 == value )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v10 = v26 + 1;
      v27[1] = __strtol(v26 + 1, &v26, 10);
      if ( v10 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v11 = v26 + 1;
      v27[2] = __strtol(v26 + 1, &v26, 10);
      if ( v11 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v12 = v26 + 1;
      v27[3] = __strtol(v26 + 1, &v26, 10);
      if ( v12 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v13 = v26 + 1;
      v27[4] = __strtol(v26 + 1, &v26, 10);
      if ( v13 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v14 = v26 + 1;
      v27[5] = __strtol(v26 + 1, &v26, 10);
      if ( v14 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v15 = v26 + 1;
      v27[6] = __strtol(v26 + 1, &v26, 10);
      if ( v15 == v26 )
        goto LABEL_30;
      if ( *v26 != 44 )
        goto LABEL_30;
      v16 = v26 + 1;
      v27[7] = __strtol(v26 + 1, &v26, 10);
      if ( (*v26 | 0x20) != 0x20 || v16 == v26 )
        goto LABEL_30;
      value = v27;
    }
    else
    {
      v9 = *value;
    }
    v17 = *(value + 2);
    v18 = *(value + 4);
    LODWORD(v8) = 6;
    if ( v17 <= v18 && v9 <= v17 )
    {
      v19 = *(value + 1);
      v20 = *(value + 3);
      v21 = *(value + 5);
      v22 = *(value + 6);
      v23 = *(value + 7);
      if ( ((v19 | v9 | v17 | v20 | v18 | v21 | v22 | v23) & 0x80000000) == 0 )
      {
        LODWORD(v8) = 6;
        if ( v23 <= 500 && v21 <= 500 && v20 <= 500 && v19 <= 500 && v18 <= v22 )
        {
          LODWORD(module[2].memory) = v9;
          HIDWORD(module[2].memory) = v19;
          LODWORD(module[3].clazz) = v17;
          HIDWORD(module[3].clazz) = v20;
          LODWORD(module[3].library) = v18;
          HIDWORD(module[3].library) = v21;
          LODWORD(module[3].memory) = v22;
          HIDWORD(module[3].memory) = v23;
          LODWORD(v8) = 0;
        }
      }
    }
  }
  else
  {
    if ( __strcmp(property_name, "hinting-engine") )
    {
      if ( __strcmp(property_name, "no-stem-darkening") )
      {
        LODWORD(v8) = 12;
        return v8;
      }
      if ( value_is_string )
      {
        v8 = __strtol(value, 0, 10);
        if ( v8 != 1 )
        {
          if ( !v8 )
          {
            BYTE4(module[2].library) = 0;
            return v8;
          }
          goto LABEL_30;
        }
        LODWORD(v8) = 0;
        v24 = 1;
      }
      else
      {
        v24 = *value;
        LODWORD(v8) = 0;
      }
      BYTE4(module[2].library) = v24;
      return v8;
    }
    if ( value_is_string )
    {
      if ( !__strcmp(value, "adobe") )
      {
        LODWORD(module[2].library) = 1;
        LODWORD(v8) = 12;
        return v8;
      }
LABEL_30:
      LODWORD(v8) = 6;
      return v8;
    }
    if ( *value == 1 )
    {
      LODWORD(module[2].library) = 1;
      LODWORD(v8) = 0;
    }
    else
    {
      LODWORD(v8) = 7;
    }
  }
  return v8;
}
