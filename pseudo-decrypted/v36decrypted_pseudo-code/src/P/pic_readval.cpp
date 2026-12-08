//
// Group: pic_readval
// Total functions: 1
//

//----- (0000000000539DF8) ----------------------------------------------------
_BYTE *__fastcall pic_readval(__int64 a1, char a2, _BYTE *a3)
{
  _BYTE *v6; // x21
  _BYTE *v7; // x8
  int v8; // w0
  __int64 v9; // x8
  _BYTE *v10; // x8
  int v11; // w0
  __int64 v12; // x8
  _BYTE *v13; // x8
  int v14; // w0
  __int64 v15; // x8
  _BYTE *v16; // x8
  unsigned __int64 v17; // x9
  int v19; // w0
  __int64 v20; // x8

  v6 = (a1 + 56);
  if ( a2 < 0 )
  {
    if ( *(a1 + 16) )
    {
      if ( !(*(a1 + 32))(*(a1 + 40)) )
      {
        v7 = *(a1 + 184);
        if ( v7 >= *(a1 + 192) )
        {
          LODWORD(v7) = *(a1 + 48);
          if ( !v7 )
          {
LABEL_14:
            *a3 = v7;
            goto LABEL_15;
          }
          v8 = (*(a1 + 16))(*(a1 + 40), v6, *(a1 + 52));
          if ( v8 )
          {
            *(a1 + 184) = v6;
            *(a1 + 192) = a1 + v8 + 56;
            v7 = v6;
          }
          else
          {
            v9 = *(a1 + 192);
            *(a1 + 48) = 0;
            *(a1 + 184) = v9 - 1;
            *(v9 - 1) = 0;
            v7 = *(a1 + 184);
          }
        }
LABEL_13:
        *(a1 + 184) = v7 + 1;
        LOBYTE(v7) = *v7;
        goto LABEL_14;
      }
      if ( !*(a1 + 48) )
        return 0;
    }
    v7 = *(a1 + 184);
    if ( v7 >= *(a1 + 192) )
      return 0;
    goto LABEL_13;
  }
LABEL_15:
  if ( (a2 & 0x40) == 0 )
    goto LABEL_29;
  if ( !*(a1 + 16) )
    goto LABEL_19;
  if ( (*(a1 + 32))(*(a1 + 40)) )
  {
    if ( !*(a1 + 48) )
      return 0;
LABEL_19:
    v10 = *(a1 + 184);
    if ( v10 >= *(a1 + 192) )
      return 0;
    goto LABEL_27;
  }
  v10 = *(a1 + 184);
  if ( v10 < *(a1 + 192) )
  {
LABEL_27:
    *(a1 + 184) = v10 + 1;
    LOBYTE(v10) = *v10;
    goto LABEL_28;
  }
  LODWORD(v10) = *(a1 + 48);
  if ( v10 )
  {
    v11 = (*(a1 + 16))(*(a1 + 40), v6, *(a1 + 52));
    if ( v11 )
    {
      *(a1 + 184) = v6;
      *(a1 + 192) = a1 + v11 + 56;
      v10 = v6;
    }
    else
    {
      v12 = *(a1 + 192);
      *(a1 + 48) = 0;
      *(a1 + 184) = v12 - 1;
      *(v12 - 1) = 0;
      v10 = *(a1 + 184);
    }
    goto LABEL_27;
  }
LABEL_28:
  a3[1] = v10;
LABEL_29:
  if ( (a2 & 0x20) == 0 )
    goto LABEL_43;
  if ( !*(a1 + 16) )
    goto LABEL_33;
  if ( (*(a1 + 32))(*(a1 + 40)) )
  {
    if ( !*(a1 + 48) )
      return 0;
LABEL_33:
    v13 = *(a1 + 184);
    if ( v13 >= *(a1 + 192) )
      return 0;
    goto LABEL_41;
  }
  v13 = *(a1 + 184);
  if ( v13 < *(a1 + 192) )
  {
LABEL_41:
    *(a1 + 184) = v13 + 1;
    LOBYTE(v13) = *v13;
    goto LABEL_42;
  }
  LODWORD(v13) = *(a1 + 48);
  if ( v13 )
  {
    v14 = (*(a1 + 16))(*(a1 + 40), v6, *(a1 + 52));
    if ( v14 )
    {
      *(a1 + 184) = v6;
      *(a1 + 192) = a1 + v14 + 56;
      v13 = v6;
    }
    else
    {
      v15 = *(a1 + 192);
      *(a1 + 48) = 0;
      *(a1 + 184) = v15 - 1;
      *(v15 - 1) = 0;
      v13 = *(a1 + 184);
    }
    goto LABEL_41;
  }
LABEL_42:
  a3[2] = v13;
LABEL_43:
  if ( (a2 & 0x10) != 0 )
  {
    if ( !*(a1 + 16) )
      goto LABEL_47;
    if ( !(*(a1 + 32))(*(a1 + 40)) )
    {
      v16 = *(a1 + 184);
      v17 = *(a1 + 192);
      goto LABEL_51;
    }
    if ( *(a1 + 48) )
    {
LABEL_47:
      v16 = *(a1 + 184);
      v17 = *(a1 + 192);
      if ( v16 >= v17 )
        return 0;
LABEL_51:
      if ( v16 >= v17 )
      {
        LODWORD(v16) = *(a1 + 48);
        if ( !v16 )
        {
LABEL_57:
          a3[3] = v16;
          return a3;
        }
        v19 = (*(a1 + 16))(*(a1 + 40), v6, *(a1 + 52));
        if ( v19 )
        {
          *(a1 + 184) = v6;
          *(a1 + 192) = a1 + v19 + 56;
          v16 = v6;
        }
        else
        {
          v20 = *(a1 + 192);
          *(a1 + 48) = 0;
          *(a1 + 184) = v20 - 1;
          *(v20 - 1) = 0;
          v16 = *(a1 + 184);
        }
      }
      *(a1 + 184) = v16 + 1;
      LOBYTE(v16) = *v16;
      goto LABEL_57;
    }
    return 0;
  }
  return a3;
}
