//
// Group: stddequestdshared_ptrscAbstractTask
// Total functions: 1
//

//----- (0000000000A50D9C) ----------------------------------------------------
void __fastcall std::deque<std::shared_ptr<scAbstractTask>>::__add_back_capacity(__int64 a1)
{
  unsigned __int64 v1; // x8
  bool v3; // cf
  unsigned __int64 v4; // x8
  __int64 *v5; // x9
  __int64 *v6; // x1
  __int64 v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x10
  __int64 *v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x20
  char *v14; // x8
  char *v15; // x20
  _BYTE *v16; // x0
  __int128 v17; // q0
  __int64 v18; // x9
  __int64 v19; // [xsp+8h] [xbp-68h] BYREF
  __int128 v20; // [xsp+10h] [xbp-60h] BYREF
  __int128 v21; // [xsp+20h] [xbp-50h]
  __int64 v22; // [xsp+30h] [xbp-40h]
  __int64 v23; // [xsp+38h] [xbp-38h] BYREF
  __int64 v24; // [xsp+40h] [xbp-30h] BYREF
  __int64 v25; // [xsp+48h] [xbp-28h] BYREF
  __int64 v26; // [xsp+58h] [xbp-18h] BYREF

  v1 = *(a1 + 32);
  v3 = v1 >= 0x100;
  v4 = v1 - 256;
  if ( v3 )
  {
    v5 = *(a1 + 8);
    *(a1 + 32) = v4;
    v6 = &v26;
    v26 = *v5;
    *(a1 + 8) = v5 + 1;
LABEL_4:
    std::__split_buffer<std::shared_ptr<scAbstractTask> *,std::allocator<std::shared_ptr<scAbstractTask> *>>::push_back(
      a1,
      v6);
    return;
  }
  v7 = *(a1 + 16);
  v8 = *(a1 + 24);
  v9 = (v7 - *(a1 + 8)) >> 3;
  v10 = v8 - *a1;
  if ( v9 < v10 >> 3 )
  {
    if ( v8 != v7 )
    {
      v25 = ___Znwm(0x1000u);
      std::__split_buffer<std::shared_ptr<scAbstractTask> *,std::allocator<std::shared_ptr<scAbstractTask> *>>::push_back(
        a1,
        &v25);
      return;
    }
    v24 = ___Znwm(0x1000u);
    std::__split_buffer<std::shared_ptr<scAbstractTask> *,std::allocator<std::shared_ptr<scAbstractTask> *>>::push_front(
      a1,
      &v24);
    v11 = *(a1 + 8);
    v6 = &v23;
    v23 = *v11;
    *(a1 + 8) = v11 + 1;
    goto LABEL_4;
  }
  v12 = v10 >> 2;
  if ( !v10 )
    v12 = 1;
  *(&v21 + 1) = 0;
  v22 = a1 + 24;
  if ( v12 >> 61 )
    __abort();
  v13 = 8 * v12;
  *&v20 = ___Znwm(8 * v12);
  *(&v20 + 1) = v20 + 8 * v9;
  *&v21 = *(&v20 + 1);
  *(&v21 + 1) = v20 + v13;
  v19 = ___Znwm(0x1000u);
  std::__split_buffer<std::shared_ptr<scAbstractTask> *,std::allocator<std::shared_ptr<scAbstractTask> *> &>::push_back(
    &v20,
    &v19);
  v14 = *(a1 + 8);
  v15 = *(a1 + 16);
  if ( v15 != v14 )
  {
    do
    {
      v15 -= 8;
      std::__split_buffer<std::shared_ptr<scAbstractTask> *,std::allocator<std::shared_ptr<scAbstractTask> *> &>::push_front(
        &v20,
        v15);
      v14 = *(a1 + 8);
    }
    while ( v15 != v14 );
    v15 = *(a1 + 16);
  }
  v16 = *a1;
  v17 = v20;
  *&v20 = *a1;
  *(&v20 + 1) = v14;
  *a1 = v17;
  v18 = *(a1 + 24);
  *(a1 + 16) = v21;
  *&v21 = v15;
  *(&v21 + 1) = v18;
  if ( v14 != v15 )
    *&v21 = &v15[8 * ~((v15 - v14 - 8) >> 3)];
  if ( v16 )
    ___ZdlPv(v16);
}
