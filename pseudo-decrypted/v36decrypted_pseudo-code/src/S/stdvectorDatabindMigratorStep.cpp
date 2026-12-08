//
// Group: stdvectorDatabindMigratorStep
// Total functions: 2
//

//----- (000000000099A484) ----------------------------------------------------
__int64 *__fastcall std::vector<Databind::Migrator::Step>::__swap_out_circular_buffer(__int64 *result, _QWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x22
  __int64 *v4; // x19
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v8; // x24
  __int128 v9; // q0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x9

  v2 = *result;
  v3 = result[1];
  v4 = result;
  if ( v3 == *result )
  {
    v6 = a2[1];
  }
  else
  {
    v6 = a2[1];
    v7 = 0;
    v8 = v2 - v3;
    do
    {
      v10 = v3 + v7;
      *(v6 - 176) = *(v3 + v7 - 176);
      v11 = *(v3 + v7 - 128);
      if ( v11 )
      {
        if ( v10 - 160 == v11 )
        {
          *(v6 - 128) = v6 - 160;
          result = (*(**(v10 - 128) + 24LL))(*(v10 - 128));
        }
        else
        {
          *(v6 - 128) = v11;
          *(v10 - 128) = 0;
        }
      }
      else
      {
        *(v6 - 128) = 0;
      }
      v12 = v3 + v7;
      v13 = *(v3 + v7 - 80);
      if ( v13 )
      {
        if ( v12 - 112 == v13 )
        {
          *(v6 - 80) = v6 - 112;
          result = (*(**(v12 - 80) + 24LL))(*(v12 - 80));
        }
        else
        {
          *(v6 - 80) = v13;
          *(v12 - 80) = 0;
        }
      }
      else
      {
        *(v6 - 80) = 0;
      }
      v14 = v3 + v7;
      v15 = *(v3 + v7 - 32);
      if ( v15 )
      {
        if ( v14 - 64 == v15 )
        {
          *(v6 - 32) = v6 - 64;
          result = (*(**(v14 - 32) + 24LL))(*(v14 - 32));
        }
        else
        {
          *(v6 - 32) = v15;
          *(v14 - 32) = 0;
        }
      }
      else
      {
        *(v6 - 32) = 0;
      }
      v9 = *(v3 + v7 - 16);
      v7 -= 176;
      *(v6 - 16) = v9;
      v6 = a2[1] - 176LL;
      a2[1] = v6;
    }
    while ( v8 != v7 );
    v2 = *v4;
  }
  *v4 = v6;
  v16 = a2[2];
  a2[1] = v2;
  v17 = v4[1];
  v4[1] = v16;
  v18 = a2[3];
  a2[2] = v17;
  v19 = v4[2];
  v4[2] = v18;
  v20 = a2[1];
  a2[3] = v19;
  *a2 = v20;
  return result;
}

//----- (00000000009A5240) ----------------------------------------------------
void __fastcall std::vector<Databind::Migrator::Step>::__emplace_back_slow_path<Databind::Migrator::Step>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // x22
  __int64 v3; // x24
  char *v6; // x21
  char *v7; // x1
  _DWORD *v8; // x1
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  char *v12; // x19
  __int64 i; // x20
  void (*v14)(void); // x8
  __int64 v15; // x0
  void (*v16)(void); // x8
  __int64 v17; // x0
  void (*v18)(void); // x8
  __int64 v19; // x0
  void *v20; // [xsp+8h] [xbp-58h] BYREF
  char *v21; // [xsp+10h] [xbp-50h]
  __int64 v22; // [xsp+18h] [xbp-48h]
  char *v23; // [xsp+20h] [xbp-40h]
  __int64 *v24; // [xsp+28h] [xbp-38h]

  v2 = 0x2E8BA2E8BA2E8BA3LL * ((a1[1] - *a1) >> 4);
  v3 = 0x1745D1745D1745DLL;
  if ( (v2 + 1) > 0x1745D1745D1745DLL )
    __abort();
  if ( (0x2E8BA2E8BA2E8BA3LL * ((a1[2] - *a1) >> 4)) >= 0xBA2E8BA2E8BA2ELL )
  {
    v23 = 0;
    v24 = a1 + 2;
  }
  else
  {
    if ( 0x5D1745D1745D1746LL * ((a1[2] - *a1) >> 4) >= (v2 + 1) )
      v3 = 0x5D1745D1745D1746LL * ((a1[2] - *a1) >> 4);
    else
      v3 = v2 + 1;
    v23 = 0;
    v24 = a1 + 2;
    if ( !v3 )
    {
      v6 = 0;
      goto LABEL_10;
    }
  }
  v6 = ___Znwm(176 * v3);
LABEL_10:
  v20 = v6;
  v21 = &v6[176 * v2];
  v22 = v21;
  v23 = &v6[176 * v3];
  v7 = v21;
  *v21 = *a2;
  v8 = v7 + 16;
  v9 = *(a2 + 48);
  if ( !v9 )
  {
    *&v6[176 * v2 + 48] = 0;
    v10 = *(a2 + 96);
    if ( v10 )
      goto LABEL_13;
LABEL_18:
    *&v6[176 * v2 + 96] = 0;
    v11 = *(a2 + 144);
    if ( !v11 )
      goto LABEL_19;
    goto LABEL_15;
  }
  if ( a2 + 16 == v9 )
  {
    *&v6[176 * v2 + 48] = v8;
    (*(*v9 + 24LL))(v9);
    v10 = *(a2 + 96);
    if ( v10 )
      goto LABEL_13;
    goto LABEL_18;
  }
  *&v6[176 * v2 + 48] = v9;
  *(a2 + 48) = 0;
  v10 = *(a2 + 96);
  if ( !v10 )
    goto LABEL_18;
LABEL_13:
  if ( a2 + 64 != v10 )
  {
    *&v6[176 * v2 + 96] = v10;
    *(a2 + 96) = 0;
    v11 = *(a2 + 144);
    if ( v11 )
      goto LABEL_15;
LABEL_19:
    *&v6[176 * v2 + 144] = 0;
    goto LABEL_25;
  }
  *&v6[176 * v2 + 96] = &v6[176 * v2 + 64];
  (*(*v10 + 24LL))(v10);
  v11 = *(a2 + 144);
  if ( !v11 )
    goto LABEL_19;
LABEL_15:
  if ( a2 + 112 == v11 )
  {
    *&v6[176 * v2 + 144] = &v6[176 * v2 + 112];
    (*(*v11 + 24LL))(v11);
  }
  else
  {
    *&v6[176 * v2 + 144] = v11;
    *(a2 + 144) = 0;
  }
LABEL_25:
  *&v6[176 * v2 + 160] = *(a2 + 160);
  v22 = &v6[176 * v2 + 176];
  std::vector<Databind::Migrator::Step>::__swap_out_circular_buffer(a1, &v20);
  v12 = v21;
  for ( i = v22; v22 != v12; i = v22 )
  {
    v22 = i - 176;
    v15 = *(i - 32);
    if ( i - 64 == v15 )
    {
      v16 = *(*v15 + 32LL);
    }
    else
    {
      if ( !v15 )
        goto LABEL_35;
      v16 = *(*v15 + 40LL);
    }
    v16();
LABEL_35:
    v17 = *(i - 80);
    if ( i - 112 == v17 )
    {
      v18 = *(*v17 + 32LL);
    }
    else
    {
      if ( !v17 )
        goto LABEL_40;
      v18 = *(*v17 + 40LL);
    }
    v18();
LABEL_40:
    v19 = *(i - 128);
    if ( i - 160 == v19 )
    {
      v14 = *(*v19 + 32LL);
    }
    else
    {
      if ( !v19 )
        continue;
      v14 = *(*v19 + 40LL);
    }
    v14();
  }
  if ( v20 )
    ___ZdlPv(v20);
}
