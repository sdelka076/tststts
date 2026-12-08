//
// Group: setup_masks_arabic_plan
// Total functions: 1
//

//----- (000000000042049C) ----------------------------------------------------
__int64 __fastcall setup_masks_arabic_plan(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x25
  __int64 v4; // x23
  __int64 v6; // x19
  unsigned __int64 v7; // x20
  unsigned int v8; // w22
  char v9; // w0
  int v10; // w26
  __int64 v11; // x22
  _BYTE *v12; // x28
  unsigned int v13; // w27
  int v14; // w10
  char *v15; // x8
  __int64 v16; // x20
  unsigned int v17; // w22
  char v18; // w0
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  unsigned __int8 *v23; // x9
  __int64 v25; // [xsp+8h] [xbp-58h]

  v3 = *(a2 + 152);
  v4 = *(a2 + 168);
  v6 = result;
  if ( *(a2 + 236) )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(a2 + 196 + 4 * v7);
      v9 = (*(*(a2 + 80) + 112LL))(*(a2 + 80), v8, *(*(a2 + 80) + 176LL));
      result = get_joining_type(v8, v9);
      if ( result != 7 )
        break;
      ++v7;
      v10 = 0;
      if ( v7 >= *(a2 + 236) )
        goto LABEL_7;
    }
    v10 = *(&ZL18arabic_state_table + 2 * result + 1);
LABEL_7:
    v25 = a2;
    if ( v3 )
      goto LABEL_8;
LABEL_18:
    v13 = -1;
    goto LABEL_19;
  }
  v10 = 0;
  v25 = a2;
  if ( !v3 )
    goto LABEL_18;
LABEL_8:
  v11 = 0;
  v12 = (v4 + 18);
  v13 = -1;
  do
  {
    result = get_joining_type(*(v12 - 18), *(v12 - 1) & 0x1F);
    if ( result == 7 )
    {
      *v12 = 7;
    }
    else
    {
      if ( v13 != -1 )
      {
        v14 = *(&ZL18arabic_state_table + 24 * v10 + 4 * result);
        if ( v14 != 7 )
          *(v4 + 20LL * v13 + 18) = v14;
      }
      v15 = &ZL18arabic_state_table + 24 * v10 + 4 * result;
      v10 = *(v15 + 1);
      v13 = v11;
      *v12 = v15[1];
    }
    ++v11;
    v12 += 20;
  }
  while ( v3 != v11 );
LABEL_19:
  if ( *(v25 + 240) )
  {
    v16 = 0;
    while ( 1 )
    {
      v17 = *(v25 + 216 + 4 * v16);
      v18 = (*(*(v25 + 80) + 112LL))(*(v25 + 80), v17, *(*(v25 + 80) + 176LL));
      result = get_joining_type(v17, v18);
      if ( result != 7 )
        break;
      if ( ++v16 >= *(v25 + 240) )
        goto LABEL_27;
    }
    if ( v13 != -1 )
    {
      v19 = *(&ZL18arabic_state_table + 24 * v10 + 4 * result);
      if ( v19 != 7 )
        *(v4 + 20LL * v13 + 18) = v19;
    }
  }
LABEL_27:
  if ( a3 == 1299148391 )
  {
    v20 = *(v25 + 152);
    if ( v20 < 2 )
      goto LABEL_34;
    v21 = v20 - 1;
    v22 = *(v25 + 168) + 20LL;
    do
    {
      if ( (*v22 - 6155) <= 2 )
        *(v22 + 18) = *(v22 - 2);
      --v21;
      v22 += 20;
    }
    while ( v21 );
  }
  LODWORD(v20) = *(v25 + 152);
LABEL_34:
  if ( v20 )
  {
    v20 = v20;
    v23 = (*(v25 + 168) + 18LL);
    do
    {
      --v20;
      *(v23 - 14) |= *(v6 + 4LL * *v23);
      v23 += 20;
    }
    while ( v20 );
  }
  return result;
}
