//
// Group: wendelsteinComponentListSerializer
// Total functions: 1
//

//----- (0000000000521E9C) ----------------------------------------------------
void __fastcall wendelstein::ComponentListSerializer::reflect(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // w8
  _QWORD *v9; // x20
  char *v10; // x1
  __int64 v11; // x22
  int v12; // w22
  __int64 v13; // x24
  unsigned __int64 v14; // x10
  __int64 v15; // x25
  std::__shared_weak_count *v16; // x23
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  __int64 v19; // x23
  __int64 v20; // x24
  _QWORD *v21; // x8
  std::__shared_weak_count *v22; // x9
  __int64 v23; // x10
  __int64 *v24; // x8
  std::__shared_weak_count *v25; // x22
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  std::__shared_weak_count *v28; // x22
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  __int64 i; // x22
  __int64 *v32; // x8
  std::__shared_weak_count *v33; // x21
  unsigned __int64 *v34; // x24
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x8
  __int64 v37[2]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v38; // [xsp+10h] [xbp-60h] BYREF
  std::__shared_weak_count *v39; // [xsp+18h] [xbp-58h]
  _BYTE v40[16]; // [xsp+20h] [xbp-50h] BYREF

  v5 = *(a5 + 32);
  if ( (v5 & 8) != 0 )
  {
    v9 = (*(**(a5 + 40) + 40LL))(*(a5 + 40), a4);
  }
  else
  {
    v9 = (a4 + *(a5 + 24));
    if ( (v5 & 0x10) != 0 )
      v9 = *v9;
  }
  v10 = *a5;
  v11 = (v9[1] - *v9) >> 4;
  String::String(v40, v10);
  v12 = (*(*a2 + 112LL))(a2, v11, v40);
  String::~String(v40);
  if ( (v12 & 0x80000000) == 0 )
  {
    v13 = v9[1];
    v14 = (v13 - *v9) >> 4;
    if ( v14 >= v12 )
    {
      if ( v14 > v12 )
      {
        v15 = *v9 + 16LL * v12;
        while ( v13 != v15 )
        {
          v16 = *(v13 - 8);
          v13 -= 16;
          if ( v16 )
          {
            v17 = (v16 + 8);
            do
              v18 = __ldaxr(v17);
            while ( __stlxr(v18 - 1, v17) );
            if ( !v18 )
            {
              (*(*v16 + 16LL))(v16);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
            }
          }
        }
        v9[1] = v15;
      }
      if ( v12 <= 0 )
        goto LABEL_48;
    }
    else
    {
      std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::__append(v9, v12 - v14);
      if ( v12 <= 0 )
      {
LABEL_48:
        (*(*a2 + 120LL))(a2);
        return;
      }
    }
    v19 = v12;
    if ( !a3 )
    {
      for ( i = 0; i != v19; ++i )
      {
        if ( ((*(*a2 + 128LL))(a2) & 1) != 0 )
        {
          v32 = (*v9 + 16 * i);
          v33 = v32[1];
          v37[0] = *v32;
          v37[1] = v33;
          if ( v33 )
          {
            v34 = (v33 + 8);
            do
              v35 = __ldxr(v34);
            while ( __stxr(v35 + 1, v34) );
            wendelstein::saveComponent(a2, v37);
            do
              v36 = __ldaxr(v34);
            while ( __stlxr(v36 - 1, v34) );
            if ( !v36 )
            {
              (*(*v33 + 16LL))(v33);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
            }
          }
          else
          {
            wendelstein::saveComponent(a2, v37);
          }
          (*(*a2 + 40LL))(a2);
        }
      }
      goto LABEL_48;
    }
    v20 = 0;
    while ( 1 )
    {
      if ( ((*(*a2 + 128LL))(a2) & 1) == 0 )
        goto LABEL_23;
      wendelstein::loadComponent(a2, a3, &v38);
      v21 = *v9;
      v23 = v38;
      v22 = v39;
      v38 = 0;
      v39 = 0;
      v24 = &v21[2 * v20];
      v25 = v24[1];
      *v24 = v23;
      v24[1] = v22;
      if ( !v25 )
        goto LABEL_29;
      v26 = (v25 + 8);
      do
        v27 = __ldaxr(v26);
      while ( __stlxr(v27 - 1, v26) );
      if ( !v27 )
      {
        (*(*v25 + 16LL))(v25);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
        v28 = v39;
        if ( v39 )
        {
LABEL_30:
          v29 = (v28 + 8);
          do
            v30 = __ldaxr(v29);
          while ( __stlxr(v30 - 1, v29) );
          if ( !v30 )
          {
            (*(*v28 + 16LL))(v28);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
          }
        }
      }
      else
      {
LABEL_29:
        v28 = v39;
        if ( v39 )
          goto LABEL_30;
      }
      (*(*a2 + 40LL))(a2);
LABEL_23:
      if ( ++v20 == v19 )
        goto LABEL_48;
    }
  }
}
