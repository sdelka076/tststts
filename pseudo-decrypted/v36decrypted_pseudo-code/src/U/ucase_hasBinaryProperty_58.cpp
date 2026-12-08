//
// Group: ucase_hasBinaryProperty_58
// Total functions: 1
//

//----- (00000000005687C8) ----------------------------------------------------
__int64 __fastcall _ucase_hasBinaryProperty_58(unsigned int a1, int a2)
{
  unsigned int v2; // w20
  unsigned int v4; // w8
  unsigned int v5; // w8
  int v6; // w9
  unsigned int v7; // w8
  int v8; // w0
  char v9; // w7
  unsigned int v10; // w1
  unsigned int v11; // w8
  unsigned int v12; // w8
  int v13; // w8
  int v14; // w8
  int v15; // w8
  int v16; // w9
  int v17; // w8
  int v18; // w8
  int v19; // w8
  int v20; // w8
  int v21; // w8
  int v22; // w8
  unsigned __int64 v23; // x8
  int v24; // w8
  int v25; // w8
  int v26; // w8
  int v27; // w8
  int v28; // w8
  int v29; // w8
  int v30; // w9
  char *v32; // [xsp+8h] [xbp-38h] BYREF
  int v33; // [xsp+14h] [xbp-2Ch] BYREF
  __int64 v34; // [xsp+18h] [xbp-28h]

  v2 = 0;
  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a2 )
  {
    case 22:
      if ( a1 >> 11 <= 0x1A )
      {
        v4 = a1 >> 5;
LABEL_41:
        v18 = ucase_props_trieIndex[v4];
LABEL_42:
        v19 = (a1 & 0x1F) + 4 * v18;
        return (ucase_props_trieIndex[v19] & 3) == 1;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v17 = 0;
        else
          v17 = 320;
        v4 = v17 + (a1 >> 5);
        goto LABEL_41;
      }
      if ( HIWORD(a1) <= 0x10u )
      {
        if ( a1 < 919552 )
        {
          v18 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
          goto LABEL_42;
        }
        v19 = 11516;
      }
      else
      {
        v19 = 3356;
      }
      return (ucase_props_trieIndex[v19] & 3) == 1;
    case 27:
      if ( a1 >> 11 <= 0x1A )
      {
        v7 = a1 >> 5;
LABEL_49:
        v21 = ucase_props_trieIndex[v7];
LABEL_50:
        v22 = (a1 & 0x1F) + 4 * v21;
        goto LABEL_51;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v20 = 0;
        else
          v20 = 320;
        v7 = v20 + (a1 >> 5);
        goto LABEL_49;
      }
      if ( HIWORD(a1) <= 0x10u )
      {
        if ( a1 < 919552 )
        {
          v21 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
          goto LABEL_50;
        }
        v22 = 11516;
      }
      else
      {
        v22 = 3356;
      }
LABEL_51:
      v23 = ucase_props_trieIndex[v22];
      if ( (v23 & 0x10) != 0 )
        LODWORD(v23) = *(&ucase_props_exceptions + ((v23 >> 4) & 0xFFE)) >> 7;
      return (v23 & 0x60) == 32;
    case 30:
      if ( a1 >> 11 <= 0x1A )
      {
        v5 = a1 >> 5;
LABEL_28:
        v14 = ucase_props_trieIndex[v5];
LABEL_29:
        v15 = (a1 & 0x1F) + 4 * v14;
        return (ucase_props_trieIndex[v15] & 3) == 2;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v13 = 0;
        else
          v13 = 320;
        v5 = v13 + (a1 >> 5);
        goto LABEL_28;
      }
      if ( HIWORD(a1) <= 0x10u )
      {
        if ( a1 < 919552 )
        {
          v14 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
          goto LABEL_29;
        }
        v15 = 11516;
      }
      else
      {
        v15 = 3356;
      }
      return (ucase_props_trieIndex[v15] & 3) == 2;
    case 34:
      if ( a1 >> 11 <= 0x1A )
      {
        v11 = a1 >> 5;
LABEL_59:
        v25 = ucase_props_trieIndex[v11];
LABEL_60:
        v26 = (a1 & 0x1F) + 4 * v25;
        return (ucase_props_trieIndex[v26] >> 3) & 1;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v24 = 0;
        else
          v24 = 320;
        v11 = v24 + (a1 >> 5);
        goto LABEL_59;
      }
      if ( HIWORD(a1) <= 0x10u )
      {
        if ( a1 < 919552 )
        {
          v25 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
          goto LABEL_60;
        }
        v26 = 11516;
      }
      else
      {
        v26 = 3356;
      }
      return (ucase_props_trieIndex[v26] >> 3) & 1;
    case 49:
      if ( a1 >> 11 <= 0x1A )
      {
        v12 = a1 >> 5;
LABEL_67:
        v28 = ucase_props_trieIndex[v12];
LABEL_68:
        v29 = (a1 & 0x1F) + 4 * v28;
        return (ucase_props_trieIndex[v29] & 3) != 0;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v27 = 0;
        else
          v27 = 320;
        v12 = v27 + (a1 >> 5);
        goto LABEL_67;
      }
      if ( HIWORD(a1) <= 0x10u )
      {
        if ( a1 < 919552 )
        {
          v28 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
          goto LABEL_68;
        }
        v29 = 11516;
      }
      else
      {
        v29 = 3356;
      }
      return (ucase_props_trieIndex[v29] & 3) != 0;
    case 50:
      if ( a1 >> 11 <= 0x1A )
      {
        v6 = ucase_props_trieIndex[a1 >> 5];
LABEL_86:
        v30 = (a1 & 0x1F) + 4 * v6;
        return (ucase_props_trieIndex[v30] >> 2) & 1;
      }
      if ( !HIWORD(a1) )
      {
        if ( a1 >= 56320 )
          v16 = 0;
        else
          v16 = 320;
        v6 = ucase_props_trieIndex[v16 + (a1 >> 5)];
        goto LABEL_86;
      }
      if ( HIWORD(a1) > 0x10u )
      {
        v30 = 3356;
        return (ucase_props_trieIndex[v30] >> 2) & 1;
      }
      if ( a1 < 919552 )
      {
        v6 = ucase_props_trieIndex[((a1 >> 5) & 0x3F) + ucase_props_trieIndex[(a1 >> 11) + 2080]];
        goto LABEL_86;
      }
      v30 = 11516;
      return (ucase_props_trieIndex[v30] >> 2) & 1;
    case 51:
      v33 = 1;
      v8 = _ucase_toFullLower_58(
             &ucase_props_singleton,
             a1,
             0,
             0,
             &v32,
             &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17752,
             &v33);
      return v8 >= 0;
    case 52:
      v33 = 1;
      v9 = 1;
      v10 = a1;
      goto LABEL_21;
    case 53:
      v33 = 1;
      goto LABEL_20;
    case 55:
      v2 = 1;
      v33 = 1;
      if ( (_ucase_toFullLower_58(
              &ucase_props_singleton,
              a1,
              0,
              0,
              &v32,
              &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17752,
              &v33)
          & 0x80000000) != 0 )
      {
        v2 = 1;
        if ( (toUpperOrTitle(
                &ucase_props_singleton,
                a1,
                0,
                0,
                &v32,
                &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17752,
                &v33,
                1)
            & 0x80000000) != 0 )
        {
LABEL_20:
          v10 = a1;
          v9 = 0;
LABEL_21:
          v8 = toUpperOrTitle(
                 &ucase_props_singleton,
                 v10,
                 0,
                 0,
                 &v32,
                 &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17752,
                 &v33,
                 v9);
          return v8 >= 0;
        }
      }
      return v2;
    default:
      return v2;
  }
}
// DEAFB6: using guessed type unsigned __int16 ucase_props_trieIndex[3228];
