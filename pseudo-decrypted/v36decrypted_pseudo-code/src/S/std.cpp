//
// Group: std
// Total functions: 178
//

//----- (0000000000180360) ----------------------------------------------------
// attributes: thunk
std::shared_future<miit::ScMiit::Ids> __fastcall ___ZN4miit6ScMiit6getIdsEv(miit::ScMiit *this)
{
  return __ZN4miit6ScMiit6getIdsEv(this);
}

//----- (0000000000182590) ----------------------------------------------------
// attributes: thunk
std::tuple<_jobjectArray *,_jobject *> __fastcall ___ZN8safe_jni11PrepareArgsIJNSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEN18safe_jni_generated4java4lang7reflect17InvocationHandlerEEE3valERKS7_RKSC_(
        const std::vector<_jclass *> *first,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *args)
{
  std::tuple<_jobjectArray *,_jobject *> v4; // kr00_16
  std::tuple<_jobjectArray *,_jobject *> result; // 0:x0.16

  v4 = __ZN8safe_jni11PrepareArgsIJNSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEN18safe_jni_generated4java4lang7reflect17InvocationHandlerEEE3valERKS7_RKSC_(
         first,
         args);
  result.__base_.__value_ = v4.__base_.__value_;
  result.__base_.__value_ = v4.__base_.__value_;
  return result;
}

//----- (0000000000182A10) ----------------------------------------------------
// attributes: thunk
std::wostream *__fastcall ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(std::wostream *this)
{
  return __ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(this);
}

//----- (0000000000182C10) ----------------------------------------------------
// attributes: thunk
std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>,bool> __fastcall ___ZNSt6__ndk112__hash_tableINS_17__hash_value_typeIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEEEENS_22__unordered_map_hasherIiS9_NS_4hashIiEELb1EEENS_21__unordered_map_equalIiS9_NS_8equal_toIiEELb1EEENS_9allocatorIS9_EEE25__emplace_unique_key_argsIiJRKNS_21piecewise_construct_tENS_5tupleIJRKiEEENSP_IJEEEEEENS2_INS_15__hash_iteratorIPNS_11__hash_nodeIS9_PvEEEEbEERKT_DpOT0_(
        std::__hash_table<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> > > > *this,
        const int *__k,
        const std::piecewise_construct_t *__args,
        std::tuple<const int &> *a4,
        std::tuple<> *a5)
{
  std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>,bool> v7; // kr00_16
  std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>,bool> result; // 0:x0.16

  v7 = __ZNSt6__ndk112__hash_tableINS_17__hash_value_typeIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEEEENS_22__unordered_map_hasherIiS9_NS_4hashIiEELb1EEENS_21__unordered_map_equalIiS9_NS_8equal_toIiEELb1EEENS_9allocatorIS9_EEE25__emplace_unique_key_argsIiJRKNS_21piecewise_construct_tENS_5tupleIJRKiEEENSP_IJEEEEEENS2_INS_15__hash_iteratorIPNS_11__hash_nodeIS9_PvEEEEbEERKT_DpOT0_(
         this,
         __k,
         __args,
         a4,
         a5);
  *&result.second = *&v7.second;
  result.first = v7.first;
  return result;
}

//----- (00000000001CD7EC) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        char *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int128 *v6; // x20
  __int128 v7; // q0
  __int128 *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  _QWORD *v11; // x8
  __int64 v12; // x10
  __int128 *v13; // x9
  __int64 v14; // x12
  __int64 v15; // x11
  __int128 v16; // q0
  _QWORD *v17; // x21
  _QWORD *v18; // x22
  __int128 *v19; // x23
  __int128 *v20; // x20
  __int64 v21; // t1
  _QWORD *v22; // x11
  __int64 v23; // x9
  int v24; // w10
  __int128 *v25; // x13
  __int64 v26; // x12
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x14
  __int128 v31; // [xsp+0h] [xbp-120h]
  __int128 v32; // [xsp+10h] [xbp-110h]
  __int128 v33; // [xsp+20h] [xbp-100h]
  __int128 v34; // [xsp+30h] [xbp-F0h]
  __int128 v35; // [xsp+40h] [xbp-E0h]
  __int128 v36; // [xsp+50h] [xbp-D0h]
  __int128 v37; // [xsp+60h] [xbp-C0h]
  __int128 v38; // [xsp+70h] [xbp-B0h]
  __int128 v39; // [xsp+80h] [xbp-A0h]
  __int128 v40; // [xsp+90h] [xbp-90h]
  __int128 v41; // [xsp+A0h] [xbp-80h]
  __int128 v42; // [xsp+B0h] [xbp-70h]
  __int128 v43; // [xsp+C0h] [xbp-60h]
  __int128 v44; // [xsp+D0h] [xbp-50h]
  __int128 v45; // [xsp+E0h] [xbp-40h]

  v2 = (a2 - a1) >> 4;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = (a2 - 16);
      if ( *(a2 - 2) >= *a1 )
        return 1;
      v40 = *a1;
      *a1 = *v6;
      v7 = v40;
      goto LABEL_24;
    case 3LL:
      v8 = a1 + 1;
      v9 = *(a1 + 2);
      v6 = (a2 - 16);
      v10 = *(a2 - 2);
      if ( v9 >= *a1 )
      {
        if ( v10 < v9 )
        {
          v45 = *v8;
          *v8 = *v6;
          *v6 = v45;
          if ( *(a1 + 2) < *a1 )
          {
            v44 = *a1;
            *a1 = *v8;
            *v8 = v44;
            return 1;
          }
        }
      }
      else
      {
        if ( v10 >= v9 )
        {
          v42 = *a1;
          *a1 = *v8;
          *v8 = v42;
          if ( *v6 >= *(a1 + 2) )
            return 1;
          v41 = *v8;
          *v8 = *v6;
          v7 = v41;
        }
        else
        {
          v43 = *a1;
          *a1 = *v6;
          v7 = v43;
        }
LABEL_24:
        *v6 = v7;
      }
      return 1;
    case 4LL:
      std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a2 - 1);
      return 1;
    case 5LL:
      v17 = a1 + 1;
      v18 = a1 + 2;
      v19 = a1 + 3;
      std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a1 + 3);
      v21 = *(a2 - 2);
      v20 = (a2 - 16);
      if ( v21 >= *(a1 + 6) )
        return 1;
      v39 = *v19;
      *v19 = *v20;
      *v20 = v39;
      if ( *v19 >= *v18 )
        return 1;
      v38 = *v18;
      *v18 = *v19;
      *v19 = v38;
      if ( *v18 >= *v17 )
        return 1;
      v37 = *v17;
      *v17 = *v18;
      *v18 = v37;
      if ( *(a1 + 2) >= *a1 )
        return 1;
      v36 = *a1;
      *a1 = *v17;
      *v17 = v36;
      return 1;
    default:
      v11 = a1 + 2;
      v12 = *(a1 + 4);
      v13 = a1 + 1;
      v14 = *(a1 + 2);
      v15 = *a1;
      if ( v14 >= *a1 )
      {
        if ( v12 < v14 )
        {
          v35 = *v13;
          *v13 = *v11;
          *v11 = v35;
          if ( *v13 < v15 )
          {
            v34 = *a1;
            *a1 = *v13;
            *v13 = v34;
          }
        }
      }
      else
      {
        if ( v12 >= v14 )
        {
          v32 = *a1;
          *a1 = *v13;
          *v13 = v32;
          if ( v12 >= *(a1 + 2) )
            goto LABEL_28;
          v31 = *v13;
          *v13 = *v11;
          v16 = v31;
        }
        else
        {
          v33 = *a1;
          *a1 = *v11;
          v16 = v33;
        }
        *v11 = v16;
      }
LABEL_28:
      v22 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v23 = 0;
      v24 = 0;
      break;
  }
  while ( 1 )
  {
    v26 = *v11;
    v11 = v22;
    v27 = *v22;
    if ( v27 < v26 )
    {
      v28 = v11[1];
      v29 = v23;
      do
      {
        *(a1 + v29 + 48) = *(a1 + v29 + 32);
        if ( v29 == -32 )
        {
          v25 = a1;
          goto LABEL_31;
        }
        v30 = *(a1 + v29 + 16);
        v29 -= 16;
      }
      while ( v27 < v30 );
      v25 = (a1 + v29 + 48);
LABEL_31:
      ++v24;
      *v25 = v27;
      *(v25 + 1) = v28;
      if ( v24 == 8 )
        return v11 + 2 == a2;
    }
    v22 = v11 + 2;
    v23 += 16;
    if ( v11 + 2 == a2 )
      return 1;
  }
}

//----- (0000000000214850) ----------------------------------------------------
__int64 __fastcall std::__sort<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
        __int64 result,
        int *a2,
        __int64 *a3)
{
  int *v5; // x19
  int *v6; // x22
  int *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  int *v11; // x23
  unsigned __int64 v12; // x8
  __int64 v13; // x2
  __int64 v14; // x8
  __int64 v15; // x10
  float v16; // s0
  float v17; // s1
  int *v18; // x9
  __int64 v19; // x10
  __int64 v20; // x9
  __int64 v21; // x11
  float v22; // s1
  float v23; // s0
  float v24; // s2
  int *v25; // x9
  int v26; // w11
  __int64 v27; // t1
  int *v28; // x24
  float v29; // s0
  int *v30; // x10
  int v31; // w11
  __int64 v32; // t1
  int v33; // w12
  __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x10
  char v37; // w25
  __int64 v38; // x10
  int *v39; // x9
  __int64 v40; // x11
  __int64 v41; // x9
  __int64 v42; // x10
  __int64 v43; // x10
  int *j; // x10
  float v45; // s0
  int v46; // w11
  __int64 v47; // t1
  int v48; // w12
  __int64 v49; // t1
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x11
  __int64 v55; // x8
  float v56; // s2
  float v57; // s0
  float v58; // s1
  int *v59; // x10
  __int64 i; // x11
  __int64 v61; // x12
  float v62; // s0
  __int64 v63; // x14
  __int64 v64; // x13
  int *v65; // x9
  __int64 v66; // x9
  __int64 v67; // x10
  __int64 v68; // x11
  __int64 v69; // x8
  float v70; // s1
  float v71; // s0
  float v72; // s2
  int v73; // w9
  int v74; // w10
  int v75; // w12
  __int64 v76; // x8
  float v77; // s2
  float v78; // s0
  float v79; // s1
  __int64 v80; // x11
  __int64 v81; // x9
  __int64 v82; // x10
  __int64 v83; // x10
  __int64 v84; // x10
  __int64 v85; // x9
  __int64 v86; // x10
  float v87; // s0
  __int64 v88; // x11

  v5 = result;
LABEL_2:
  v6 = a2 - 1;
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = a2 - v7;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v50 = *(a2 - 1);
        v51 = *v7;
        if ( *(*(*a3 + 752) + 4 * v50) < *(*(*a3 + 752) + 4 * v51) )
        {
          *v7 = v50;
          *(a2 - 1) = v51;
        }
        return result;
      case 3LL:
        v66 = *v7;
        v67 = v7[1];
        v68 = *(a2 - 1);
        v69 = *(*a3 + 752);
        v70 = *(v69 + 4 * v67);
        v71 = *(v69 + 4 * v66);
        v72 = *(v69 + 4 * v68);
        if ( v70 >= v71 )
        {
          if ( v72 < v70 )
          {
            v7[1] = v68;
            *(a2 - 1) = v67;
            v82 = *v7;
            v81 = v7[1];
            if ( *(v69 + 4 * v81) < *(v69 + 4 * v82) )
            {
              *v7 = v81;
              v7[1] = v82;
            }
          }
        }
        else if ( v72 >= v70 )
        {
          *v7 = v67;
          v7[1] = v66;
          v83 = *(a2 - 1);
          if ( *(v69 + 4 * v83) < v71 )
          {
            v7[1] = v83;
            *(a2 - 1) = v66;
          }
        }
        else
        {
          *v7 = v68;
          *(a2 - 1) = v66;
        }
        return result;
      case 4LL:
        v74 = *v7;
        v73 = v7[1];
        v75 = v7[2];
        v76 = *(*a3 + 752);
        v77 = *(v76 + 4LL * v73);
        v78 = *(v76 + 4LL * *v7);
        v79 = *(v76 + 4LL * v75);
        if ( v77 < v78 )
        {
          v80 = v74;
          if ( v79 < v77 )
          {
            *v7 = v75;
LABEL_104:
            v73 = v74;
            v7[2] = v74;
            goto LABEL_106;
          }
          *v7 = v73;
          v7[1] = v74;
          if ( v79 < v78 )
          {
            v7[1] = v75;
            goto LABEL_104;
          }
          goto LABEL_105;
        }
        if ( v79 >= v77 )
        {
LABEL_105:
          v80 = v75;
          v73 = v75;
          goto LABEL_106;
        }
        v80 = v73;
        v7[1] = v75;
        v7[2] = v73;
        if ( v79 < v78 )
        {
          *v7 = v75;
          v7[1] = v74;
        }
LABEL_106:
        v84 = *(a2 - 1);
        if ( *(v76 + 4 * v84) < *(v76 + 4 * v80) )
        {
          v7[2] = v84;
          *(a2 - 1) = v73;
          v86 = v7[1];
          v85 = v7[2];
          v87 = *(v76 + 4 * v85);
          if ( v87 < *(v76 + 4 * v86) )
          {
            v88 = *v7;
            v7[1] = v85;
            v7[2] = v86;
            if ( v87 < *(v76 + 4 * v88) )
            {
              *v7 = v85;
              v7[1] = v88;
            }
          }
        }
        return result;
      case 5LL:
        return std::__sort5<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                 v7,
                 v7 + 1,
                 v7 + 2,
                 v7 + 3,
                 a2 - 1,
                 *(*a3 + 752));
      default:
        if ( v8 <= 123 )
        {
          v53 = *v7;
          v52 = v7[1];
          v54 = v7[2];
          v55 = *(*a3 + 752);
          v56 = *(v55 + 4 * v52);
          v57 = *(v55 + 4 * v53);
          v58 = *(v55 + 4 * v54);
          if ( v56 >= v57 )
          {
            if ( v58 < v56 )
            {
              v7[1] = v54;
              v7[2] = v52;
              if ( v58 < v57 )
              {
                *v7 = v54;
                v7[1] = v53;
              }
              goto LABEL_76;
            }
          }
          else
          {
            if ( v58 < v56 )
            {
              *v7 = v54;
LABEL_74:
              LODWORD(v52) = v53;
              v7[2] = v53;
LABEL_76:
              v59 = v7 + 3;
              if ( v7 + 3 == a2 )
                return result;
              for ( i = 12; ; i += 4 )
              {
                v61 = *v59;
                v62 = *(v55 + 4 * v61);
                if ( v62 < *(v55 + 4LL * v52) )
                {
                  v63 = i;
                  while ( 1 )
                  {
                    v64 = v63 - 4;
                    *(v7 + v63) = v52;
                    if ( v63 == 4 )
                      break;
                    v52 = *(v7 + v63 - 8);
                    v63 -= 4;
                    if ( v62 >= *(v55 + 4 * v52) )
                    {
                      v65 = (v7 + v64);
                      goto LABEL_84;
                    }
                  }
                  v65 = v7;
LABEL_84:
                  *v65 = v61;
                }
                if ( v59 + 1 == a2 )
                  return result;
                LODWORD(v52) = *v59++;
              }
            }
            *v7 = v52;
            v7[1] = v53;
            if ( v58 < v57 )
            {
              v7[1] = v54;
              goto LABEL_74;
            }
          }
          LODWORD(v52) = v54;
          goto LABEL_76;
        }
        if ( v9 >= 0 )
          v10 = a2 - v7;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((2 * v10) & 0xFFFFFFFFFFFFFFFCLL));
        if ( v8 >= 3997 )
        {
          v12 = v9 + (v9 < 0 ? 3uLL : 0);
          result = std::__sort5<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                     v5,
                     (v5 + (v12 & 0xFFFFFFFFFFFFFFFCLL)),
                     (v5 + ((2 * v10) & 0xFFFFFFFFFFFFFFFCLL)),
                     (v11 + (v12 & 0xFFFFFFFFFFFFFFFCLL)),
                     a2 - 1,
                     *(*a3 + 752));
          v13 = *a3;
          v14 = *(*a3 + 752);
          goto LABEL_10;
        }
        v13 = *a3;
        v19 = *v11;
        v20 = *v5;
        v21 = *v6;
        v14 = *(*a3 + 752);
        v22 = *(v14 + 4 * v19);
        v23 = *(v14 + 4 * v20);
        v24 = *(v14 + 4 * v21);
        if ( v22 >= v23 )
        {
          if ( v24 >= v22 )
          {
            result = 0;
            goto LABEL_10;
          }
          *v11 = v21;
          *v6 = v19;
          v41 = *v11;
          v42 = *v5;
          if ( *(v14 + 4 * v41) < *(v14 + 4 * v42) )
          {
            *v5 = v41;
            *v11 = v42;
LABEL_48:
            result = 2;
            goto LABEL_10;
          }
        }
        else
        {
          if ( v24 < v22 )
          {
            *v5 = v21;
            *v6 = v20;
            result = 1;
            goto LABEL_10;
          }
          *v5 = v19;
          *v11 = v20;
          v43 = *v6;
          if ( *(v14 + 4 * v43) < v23 )
          {
            *v11 = v43;
            *v6 = v20;
            goto LABEL_48;
          }
        }
        result = 1;
LABEL_10:
        v15 = *v5;
        v16 = *(v14 + 4 * v15);
        v17 = *(v14 + 4LL * *v11);
        if ( v16 < v17 )
        {
          v18 = a2 - 1;
          goto LABEL_19;
        }
        v25 = a2 - 2;
        while ( v5 != v25 )
        {
          v27 = *v25--;
          v26 = v27;
          if ( *(v14 + 4 * v27) < v17 )
          {
            *v5 = v26;
            v25[1] = v15;
            v18 = v25 + 1;
            LODWORD(result) = result + 1;
LABEL_19:
            v28 = v5 + 1;
            if ( v5 + 1 < v18 )
            {
              while ( 1 )
              {
                v29 = *(v14 + 4LL * *v11);
                v30 = v28 - 1;
                do
                {
                  v32 = v30[1];
                  ++v30;
                  v31 = v32;
                }
                while ( *(v14 + 4 * v32) < v29 );
                v28 = v30 + 1;
                do
                {
                  v34 = *--v18;
                  v33 = v34;
                }
                while ( *(v14 + 4 * v34) >= v29 );
                if ( v30 > v18 )
                  break;
                *v30 = v33;
                *v18 = v31;
                LODWORD(result) = result + 1;
                if ( v11 == v30 )
                  v11 = v18;
              }
              v28 = v30;
            }
            if ( v28 != v11 )
            {
              v35 = *v11;
              v36 = *v28;
              if ( *(v14 + 4 * v35) < *(v14 + 4 * v36) )
              {
                LODWORD(result) = result + 1;
                *v28 = v35;
                *v11 = v36;
              }
            }
            if ( result )
            {
LABEL_35:
              if ( v28 - v5 < a2 - v28 )
              {
                result = std::__sort<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                           v5,
                           v28,
                           a3);
                v7 = v28 + 1;
                goto LABEL_3;
              }
              result = std::__sort<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                         v28 + 1,
                         a2,
                         a3);
              a2 = v28;
              goto LABEL_2;
            }
            v7 = v28 + 1;
            v37 = std::__insertion_sort_incomplete<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                    v5,
                    v28,
                    v13);
            result = std::__insertion_sort_incomplete<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
                       v28 + 1,
                       a2,
                       *a3);
            if ( (result & 1) == 0 )
            {
              if ( (v37 & 1) != 0 )
                goto LABEL_3;
              goto LABEL_35;
            }
            a2 = v28;
            if ( (v37 & 1) == 0 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = *v6;
        v39 = v5 + 1;
        if ( v16 >= *(v14 + 4 * v38) )
        {
          if ( v39 == v6 )
            return result;
          v39 = v5 + 2;
          while ( 1 )
          {
            v40 = *(v39 - 1);
            if ( v16 < *(v14 + 4 * v40) )
              break;
            if ( a2 == ++v39 )
              return result;
          }
          *(v39 - 1) = v38;
          *v6 = v40;
        }
        if ( v39 != v6 )
        {
          for ( j = a2 - 1; ; *j = v46 )
          {
            v45 = *(v14 + 4LL * *v5);
            do
            {
              v47 = *v39++;
              v46 = v47;
            }
            while ( v45 >= *(v14 + 4 * v47) );
            v7 = v39 - 1;
            do
            {
              v49 = *--j;
              v48 = v49;
            }
            while ( v45 < *(v14 + 4 * v49) );
            if ( v7 >= j )
              break;
            *v7 = v48;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000217A3C) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int64 v6; // x9
  __int64 v7; // x9
  __int64 v8; // x9
  __int64 v9; // x9
  __int64 *v10; // x21
  __int64 *v11; // x8
  __int64 v12; // x23
  int v13; // w24
  __int64 *v14; // x27
  __int64 *v15; // x26
  __int64 *v16; // x25
  __int64 v17; // x1
  __int64 v18; // x22
  __int64 v19; // x28
  __int64 v20; // x8
  char *v21; // x25
  void *v22; // x0
  __int128 v23; // q0
  __int64 v24; // x8
  char v25; // w0
  __int64 *v26; // x28
  void *v27; // x0
  __int64 v28; // [xsp+8h] [xbp-68h]
  __int64 v29; // [xsp+10h] [xbp-60h]
  __int64 v30; // [xsp+18h] [xbp-58h]

  v2 = (a2 - a1) >> 5;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*(a2 - 4), *a1) & 1) == 0 )
        return 1;
      v6 = *a1;
      *a1 = *(a2 - 4);
      *(a2 - 4) = v6;
      v7 = a1[1];
      a1[1] = *(a2 - 3);
      *(a2 - 3) = v7;
      v8 = a1[2];
      a1[2] = *(a2 - 2);
      *(a2 - 2) = v8;
      v9 = a1[3];
      a1[3] = *(a2 - 1);
      *(a2 - 1) = v9;
      return 1;
    case 3LL:
      std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        a1,
        a1 + 4,
        a2 - 4);
      return 1;
    case 4LL:
      std::__sort4<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        a1,
        a1 + 4,
        a1 + 8,
        a2 - 4);
      return 1;
    case 5LL:
      std::__sort5<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        a1,
        a1 + 4,
        a1 + 8,
        a1 + 12,
        a2 - 4);
      return 1;
    default:
      v10 = a1 + 8;
      std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        a1,
        a1 + 4,
        a1 + 8);
      v11 = a1 + 12;
      if ( a1 + 12 == a2 )
        return 1;
      v12 = 0;
      v13 = 0;
      break;
  }
  while ( 1 )
  {
    v17 = *v10;
    v10 = v11;
    if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*v11, v17) & 1) != 0 )
    {
      v18 = *v10;
      v19 = v12;
      v29 = v10[1];
      v28 = v10[2];
      v20 = v10[3];
      v10[3] = 0;
      v30 = v20;
      v10[1] = 0;
      v10[2] = 0;
      do
      {
        v21 = a1 + v19;
        v22 = *(a1 + v19 + 104);
        *(a1 + v19 + 96) = *(a1 + v19 + 64);
        if ( v22 )
        {
          *(v21 + 14) = v22;
          ___ZdlPv(v22);
          *(v21 + 13) = 0;
          *(v21 + 14) = 0;
          *(v21 + 15) = 0;
        }
        v23 = *(v21 + 72);
        v24 = *(v21 + 11);
        *(v21 + 10) = 0;
        *(v21 + 11) = 0;
        *(v21 + 104) = v23;
        *(v21 + 15) = v24;
        *(v21 + 9) = 0;
        if ( v19 == -64 )
        {
          v14 = a1 + 1;
          v15 = a1 + 2;
          v16 = a1 + 3;
          *a1 = v18;
          goto LABEL_7;
        }
        v25 = SkinPreview::SkinPreview(void)::$_0::operator()(v18, *(a1 + v19 + 32));
        v19 -= 32;
      }
      while ( (v25 & 1) != 0 );
      v26 = (a1 + v19);
      v14 = v26 + 13;
      v27 = v26[13];
      v15 = v26 + 14;
      v16 = v26 + 15;
      v26[12] = v18;
      if ( v27 )
      {
        v26[14] = v27;
        ___ZdlPv(v27);
        v26[13] = 0;
        v26[14] = 0;
        v26[15] = 0;
      }
LABEL_7:
      ++v13;
      *v14 = v29;
      *v15 = v28;
      *v16 = v30;
      if ( v13 == 8 )
        return v10 + 4 == a2;
    }
    v11 = v10 + 4;
    v12 += 32;
    if ( v10 + 4 == a2 )
      return 1;
  }
}

//----- (00000000002281C8) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_incomplete<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
        int *a1,
        int *a2,
        __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x11
  float v10; // s2
  float v11; // s0
  float v12; // s1
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x11
  float v16; // s1
  float v17; // s0
  float v18; // s2
  __int64 v19; // x8
  int v20; // w9
  int v21; // w10
  int v22; // w12
  float v23; // s2
  float v24; // s0
  float v25; // s1
  __int64 v26; // x11
  __int64 v27; // x9
  __int64 v28; // x10
  int *v29; // x11
  int v30; // w10
  __int64 i; // x12
  __int64 v32; // x13
  float v33; // s0
  __int64 v34; // x15
  __int64 v35; // x14
  int *v36; // x9
  __int64 v37; // x10
  __int64 v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  float v41; // s0
  __int64 v42; // x11

  v3 = 1;
  switch ( a2 - a1 )
  {
    case 0LL:
    case 1LL:
      return v3;
    case 2LL:
      v4 = *(a2 - 1);
      v5 = *a1;
      if ( *(*(a3 + 32) + 4 * v4) >= *(*(a3 + 32) + 4 * v5) )
        return 1;
      *a1 = v4;
      goto LABEL_40;
    case 3LL:
      v13 = *(a3 + 32);
      v5 = *a1;
      v14 = a1[1];
      v15 = *(a2 - 1);
      v16 = *(v13 + 4 * v14);
      v17 = *(v13 + 4 * v5);
      v18 = *(v13 + 4 * v15);
      if ( v16 >= v17 )
      {
        if ( v18 < v16 )
        {
          a1[1] = v15;
          *(a2 - 1) = v14;
          v28 = *a1;
          v27 = a1[1];
          if ( *(v13 + 4 * v27) < *(v13 + 4 * v28) )
          {
            *a1 = v27;
            a1[1] = v28;
          }
        }
      }
      else
      {
        if ( v18 >= v16 )
        {
          *a1 = v14;
          a1[1] = v5;
          v37 = *(a2 - 1);
          if ( *(v13 + 4 * v37) >= v17 )
            return 1;
          a1[1] = v37;
        }
        else
        {
          *a1 = v15;
        }
LABEL_40:
        *(a2 - 1) = v5;
      }
      return 1;
    case 4LL:
      v19 = *(a3 + 32);
      v21 = *a1;
      v20 = a1[1];
      v22 = a1[2];
      v23 = *(v19 + 4LL * v20);
      v24 = *(v19 + 4LL * *a1);
      v25 = *(v19 + 4LL * v22);
      if ( v23 < v24 )
      {
        v26 = v21;
        if ( v25 < v23 )
        {
          *a1 = v22;
LABEL_43:
          v20 = v21;
          a1[2] = v21;
          goto LABEL_45;
        }
        *a1 = v20;
        a1[1] = v21;
        if ( v25 < v24 )
        {
          a1[1] = v22;
          goto LABEL_43;
        }
        goto LABEL_44;
      }
      if ( v25 >= v23 )
      {
LABEL_44:
        v26 = v22;
        v20 = v22;
        goto LABEL_45;
      }
      v26 = v20;
      a1[1] = v22;
      a1[2] = v20;
      if ( v25 < v24 )
      {
        *a1 = v22;
        a1[1] = v21;
      }
LABEL_45:
      v38 = *(a2 - 1);
      if ( *(v19 + 4 * v38) < *(v19 + 4 * v26) )
      {
        a1[2] = v38;
        *(a2 - 1) = v20;
        v40 = a1[1];
        v39 = a1[2];
        v41 = *(v19 + 4 * v39);
        if ( v41 < *(v19 + 4 * v40) )
        {
          v42 = *a1;
          a1[1] = v39;
          a1[2] = v40;
          if ( v41 < *(v19 + 4 * v42) )
          {
            *a1 = v39;
            a1[1] = v42;
          }
        }
      }
      return 1;
    case 5LL:
      std::__sort5<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a2 - 1,
        *(a3 + 32));
      return 1;
    default:
      v6 = *(a3 + 32);
      v8 = *a1;
      v7 = a1[1];
      v9 = a1[2];
      v10 = *(v6 + 4 * v7);
      v11 = *(v6 + 4 * v8);
      v12 = *(v6 + 4 * v9);
      if ( v10 < v11 )
      {
        if ( v12 < v10 )
        {
          *a1 = v9;
LABEL_25:
          LODWORD(v7) = v8;
          a1[2] = v8;
          goto LABEL_27;
        }
        *a1 = v7;
        a1[1] = v8;
        if ( v12 < v11 )
        {
          a1[1] = v9;
          goto LABEL_25;
        }
        goto LABEL_26;
      }
      if ( v12 >= v10 )
      {
LABEL_26:
        LODWORD(v7) = v9;
        goto LABEL_27;
      }
      a1[1] = v9;
      a1[2] = v7;
      if ( v12 < v11 )
      {
        *a1 = v9;
        a1[1] = v8;
      }
LABEL_27:
      v29 = a1 + 3;
      if ( a1 + 3 == a2 )
      {
        return 1;
      }
      else
      {
        v30 = 0;
        for ( i = 12; ; i += 4 )
        {
          v32 = *v29;
          v33 = *(v6 + 4 * v32);
          if ( v33 < *(v6 + 4LL * v7) )
          {
            v34 = i;
            while ( 1 )
            {
              v35 = v34 - 4;
              *(a1 + v34) = v7;
              if ( v34 == 4 )
                break;
              v7 = *(a1 + v34 - 8);
              v34 -= 4;
              if ( v33 >= *(v6 + 4 * v7) )
              {
                v36 = (a1 + v35);
                goto LABEL_35;
              }
            }
            v36 = a1;
LABEL_35:
            ++v30;
            *v36 = v32;
            if ( v30 == 8 )
              break;
          }
          if ( v29 + 1 == a2 )
            return 1;
          LODWORD(v7) = *v29++;
        }
        return v29 + 1 == a2;
      }
  }
}

//----- (00000000002647F8) ----------------------------------------------------
__int64 __fastcall std::__sort5<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  unsigned int v10; // w0
  __int64 v11; // x25
  unsigned int v12; // w19
  int SortOrder; // w26
  __int64 v14; // x9
  __int64 v15; // x24
  int v16; // w25
  __int64 v17; // x9
  __int64 v18; // x23
  int v19; // w24
  __int64 v20; // x9
  __int64 v21; // x22
  int v22; // w23
  __int64 v23; // x9

  v10 = std::__sort4<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(a1, a2, a3, a4);
  v11 = *a4;
  v12 = v10;
  SortOrder = LogicPlayerThumbnailData::getSortOrder(*a5);
  if ( SortOrder < LogicPlayerThumbnailData::getSortOrder(v11) )
  {
    v14 = *a4;
    *a4 = *a5;
    *a5 = v14;
    v15 = *a3;
    v16 = LogicPlayerThumbnailData::getSortOrder(*a4);
    if ( v16 >= LogicPlayerThumbnailData::getSortOrder(v15) )
    {
      ++v12;
    }
    else
    {
      v17 = *a3;
      *a3 = *a4;
      *a4 = v17;
      v18 = *a2;
      v19 = LogicPlayerThumbnailData::getSortOrder(*a3);
      if ( v19 >= LogicPlayerThumbnailData::getSortOrder(v18) )
      {
        v12 += 2;
      }
      else
      {
        v20 = *a2;
        *a2 = *a3;
        *a3 = v20;
        v21 = *a1;
        v22 = LogicPlayerThumbnailData::getSortOrder(*a2);
        if ( v22 >= LogicPlayerThumbnailData::getSortOrder(v21) )
        {
          v12 += 3;
        }
        else
        {
          v23 = *a1;
          v12 += 4;
          *a1 = *a2;
          *a2 = v23;
        }
      }
    }
  }
  return v12;
}

//----- (000000000026F5F0) ----------------------------------------------------
__int64 __fastcall std::__sort<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int64 result,
        char *a2)
{
  __int64 v3; // x19
  __int128 *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int128 *v9; // x22
  unsigned __int64 v10; // x8
  __int128 *v11; // x23
  __int128 *v12; // x24
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x9
  char *v16; // x8
  char *v17; // x10
  __int64 v18; // t1
  __int128 *v19; // x23
  __int64 v20; // x10
  unsigned __int64 v21; // x9
  __int64 v22; // t1
  __int64 v23; // t1
  bool v24; // w24
  __int128 *v25; // x8
  __int128 *j; // x9
  __int64 v27; // x10
  __int64 v28; // t1
  __int64 v29; // t1
  char *v30; // x20
  __int64 v31; // t1
  __int128 v32; // q0
  _QWORD *v33; // x8
  __int64 v34; // x10
  __int128 *v35; // x9
  __int64 v36; // x12
  __int64 v37; // x11
  __int128 v38; // q0
  _QWORD *v39; // x10
  __int64 i; // x9
  _QWORD *v41; // x12
  __int64 v42; // x11
  __int64 v43; // x10
  __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x13
  __int128 *v47; // x8
  __int64 v48; // x9
  __int64 v49; // x10
  __int64 v50; // t1
  __int128 *v51; // x21
  __int128 *v52; // x22
  __int128 *v53; // x23
  char *v54; // x20
  __int64 v55; // t1
  __int128 v56; // [xsp+0h] [xbp-220h]
  __int128 v57; // [xsp+10h] [xbp-210h]
  __int128 v58; // [xsp+20h] [xbp-200h]
  __int128 v59; // [xsp+30h] [xbp-1F0h]
  __int128 v60; // [xsp+40h] [xbp-1E0h]
  __int128 v61; // [xsp+50h] [xbp-1D0h]
  __int128 v62; // [xsp+60h] [xbp-1C0h]
  __int128 v63; // [xsp+70h] [xbp-1B0h]
  __int128 v64; // [xsp+80h] [xbp-1A0h]
  __int128 v65; // [xsp+90h] [xbp-190h]
  __int128 v66; // [xsp+A0h] [xbp-180h]
  __int128 v67; // [xsp+B0h] [xbp-170h]
  __int128 v68; // [xsp+C0h] [xbp-160h]
  __int128 v69; // [xsp+D0h] [xbp-150h]
  __int128 v70; // [xsp+E0h] [xbp-140h]
  __int128 v71; // [xsp+F0h] [xbp-130h]
  __int128 v72; // [xsp+100h] [xbp-120h]
  __int128 v73; // [xsp+110h] [xbp-110h]
  __int128 v74; // [xsp+120h] [xbp-100h]
  __int128 v75; // [xsp+130h] [xbp-F0h]
  __int128 v76; // [xsp+140h] [xbp-E0h]
  __int128 v77; // [xsp+150h] [xbp-D0h]
  __int128 v78; // [xsp+160h] [xbp-C0h]
  __int128 v79; // [xsp+170h] [xbp-B0h]
  __int128 v80; // [xsp+180h] [xbp-A0h]
  __int128 v81; // [xsp+190h] [xbp-90h]
  __int128 v82; // [xsp+1A0h] [xbp-80h]
  __int128 v83; // [xsp+1B0h] [xbp-70h]
  __int128 v84; // [xsp+1C0h] [xbp-60h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 16);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = &a2[-v5];
    v7 = &a2[-v5] >> 4;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v31 = *(a2 - 2);
        v30 = a2 - 16;
        if ( v31 < *v5 )
        {
          v56 = *v5;
          *v5 = *v30;
          v32 = v56;
          goto LABEL_106;
        }
        return result;
      case 3LL:
        v47 = (v5 + 16);
        v48 = *(v5 + 16);
        v50 = *(a2 - 2);
        v30 = a2 - 16;
        v49 = v50;
        if ( v48 >= *v5 )
        {
          if ( v49 < v48 )
          {
            v61 = *v47;
            *v47 = *v30;
            *v30 = v61;
            if ( *(v5 + 16) < *v5 )
            {
              v60 = *v5;
              *v5 = *v47;
              *v47 = v60;
            }
          }
        }
        else
        {
          if ( v49 >= v48 )
          {
            v58 = *v5;
            *v5 = *v47;
            *v47 = v58;
            if ( *v30 >= *(v5 + 16) )
              return result;
            v57 = *v47;
            *v47 = *v30;
            v32 = v57;
          }
          else
          {
            v59 = *v5;
            *v5 = *v30;
            v32 = v59;
          }
LABEL_106:
          *v30 = v32;
        }
        return result;
      case 4LL:
        return std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                 v5,
                 (v5 + 16),
                 (v5 + 32),
                 a2 - 1);
      case 5LL:
        v51 = (v5 + 16);
        v52 = (v5 + 32);
        v53 = (v3 + 48);
        result = std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                   v3,
                   (v3 + 16),
                   (v3 + 32),
                   (v3 + 48));
        v55 = *(a2 - 2);
        v54 = a2 - 16;
        if ( v55 < *(v3 + 48) )
        {
          v65 = *v53;
          *v53 = *v54;
          *v54 = v65;
          if ( *v53 < *v52 )
          {
            v64 = *v52;
            *v52 = *v53;
            *v53 = v64;
            if ( *v52 < *v51 )
            {
              v63 = *v51;
              *v51 = *v52;
              *v52 = v63;
              if ( *(v3 + 16) < *v3 )
              {
                v62 = *v3;
                *v3 = *v51;
                *v51 = v62;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 495 )
        {
          v33 = (v5 + 32);
          v34 = *(v5 + 32);
          v35 = (v5 + 16);
          v36 = *(v5 + 16);
          v37 = *v5;
          if ( v36 >= *v5 )
          {
            if ( v34 < v36 )
            {
              v70 = *v35;
              *v35 = *v33;
              *v33 = v70;
              if ( *v35 < v37 )
              {
                v69 = *v5;
                *v5 = *v35;
                *v35 = v69;
              }
            }
            goto LABEL_82;
          }
          if ( v34 >= v36 )
          {
            v67 = *v5;
            *v5 = *v35;
            *v35 = v67;
            if ( v34 >= *(v5 + 16) )
            {
LABEL_82:
              v39 = (v5 + 48);
              if ( (v5 + 48) == a2 )
                return result;
              for ( i = 0; ; i += 16 )
              {
                v42 = *v33;
                v33 = v39;
                v43 = *v39;
                if ( v43 < v42 )
                {
                  v44 = v33[1];
                  v45 = i;
                  do
                  {
                    *(v5 + v45 + 48) = *(v5 + v45 + 32);
                    if ( v45 == -32 )
                    {
                      v41 = v5;
                      goto LABEL_85;
                    }
                    v46 = *(v5 + v45 + 16);
                    v45 -= 16;
                  }
                  while ( v43 < v46 );
                  v41 = (v5 + v45 + 48);
LABEL_85:
                  *v41 = v43;
                  v41[1] = v44;
                }
                v39 = v33 + 2;
                if ( v33 + 2 == a2 )
                  return result;
              }
            }
            v66 = *v35;
            *v35 = *v33;
            v38 = v66;
          }
          else
          {
            v68 = *v5;
            *v5 = *v33;
            v38 = v68;
          }
          *v33 = v38;
          goto LABEL_82;
        }
        if ( v7 >= 0 )
          v8 = &a2[-v5] >> 4;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL));
        if ( v6 >= 15985 )
        {
          v10 = (4 * (v7 + (v7 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF0LL;
          v11 = (v3 + v10);
          v12 = (v9 + v10);
          result = std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                     v3,
                     (v3 + v10),
                     (v3 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL)),
                     (v9 + v10));
          if ( *v4 < *v12 )
          {
            v74 = *v12;
            *v12 = *v4;
            *v4 = v74;
            if ( *v12 >= *v9 )
            {
              result = (result + 1);
            }
            else
            {
              v73 = *v9;
              *v9 = *v12;
              *v12 = v73;
              if ( *v9 >= *v11 )
              {
                result = (result + 2);
              }
              else
              {
                v72 = *v11;
                *v11 = *v9;
                *v9 = v72;
                if ( *v11 >= *v3 )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v71 = *v3;
                  *v3 = *v11;
                  *v11 = v71;
                }
              }
            }
          }
          goto LABEL_28;
        }
        v13 = *v9;
        v14 = *v4;
        if ( *v9 >= *v3 )
        {
          if ( v14 >= v13 )
          {
            result = 0;
            goto LABEL_28;
          }
          v79 = *v9;
          *v9 = *v4;
          *v4 = v79;
          if ( *v9 < *v3 )
          {
            v78 = *v3;
            *v3 = *v9;
            *v9 = v78;
LABEL_23:
            result = 2;
            goto LABEL_28;
          }
LABEL_25:
          result = 1;
          goto LABEL_28;
        }
        if ( v14 >= v13 )
        {
          v76 = *v3;
          *v3 = *v9;
          *v9 = v76;
          if ( *v4 < *v9 )
          {
            v75 = *v9;
            *v9 = *v4;
            *v4 = v75;
            goto LABEL_23;
          }
          goto LABEL_25;
        }
        result = 1;
        v77 = *v3;
        *v3 = *v4;
        *v4 = v77;
LABEL_28:
        v15 = *v3;
        if ( *v3 < *v9 )
        {
          v16 = a2 - 16;
          goto LABEL_34;
        }
        v17 = a2 - 32;
        while ( v3 != v17 )
        {
          v18 = *v17;
          v17 -= 16;
          if ( v18 < *v9 )
          {
            v16 = v17 + 16;
            LODWORD(result) = result + 1;
            v82 = *v3;
            *v3 = *(v17 + 1);
            *(v17 + 1) = v82;
LABEL_34:
            v19 = (v3 + 16);
            if ( v3 + 16 < v16 )
            {
              while ( 1 )
              {
                v20 = *v9;
                v21 = (v19 - 1);
                do
                {
                  v22 = *(v21 + 16);
                  v21 += 16LL;
                }
                while ( v22 < v20 );
                v19 = (v21 + 16);
                do
                {
                  v23 = *(v16 - 2);
                  v16 -= 16;
                }
                while ( v23 >= v20 );
                if ( v21 > v16 )
                  break;
                LODWORD(result) = result + 1;
                if ( v9 == v21 )
                  v9 = v16;
                v81 = *v21;
                *v21 = *v16;
                *v16 = v81;
              }
              v19 = v21;
            }
            if ( v19 != v9 && *v9 < *v19 )
            {
              LODWORD(result) = result + 1;
              v80 = *v19;
              *v19 = *v9;
              *v9 = v80;
            }
            if ( result )
            {
LABEL_50:
              if ( v19 - v3 < a2 - v19 )
              {
                result = std::__sort<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                           v3,
                           v19);
                v5 = (v19 + 1);
                goto LABEL_3;
              }
              result = std::__sort<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                         v19 + 1,
                         a2);
              a2 = v19;
              goto LABEL_2;
            }
            v5 = (v19 + 1);
            v24 = std::__insertion_sort_incomplete<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                    v3,
                    v19);
            result = std::__insertion_sort_incomplete<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                       v19 + 1,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v24 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v19;
            if ( !v24 )
              goto LABEL_2;
            return result;
          }
        }
        v25 = (v3 + 16);
        if ( v15 >= *v4 )
        {
          if ( v25 == v4 )
            return result;
          v25 = (v3 + 32);
          while ( v15 >= *(v25 - 2) )
          {
            if ( a2 == ++v25 )
              return result;
          }
          v84 = *(v25 - 1);
          *(v25 - 1) = *v4;
          *v4 = v84;
        }
        if ( v25 != v4 )
        {
          for ( j = (a2 - 16); ; *j = v83 )
          {
            v27 = *v3;
            v5 = (v25 - 1);
            do
            {
              v28 = *(v5 + 16);
              v5 += 16LL;
            }
            while ( v27 >= v28 );
            v25 = (v5 + 16);
            do
              v29 = *(j-- - 2);
            while ( v27 < v29 );
            if ( v5 >= j )
              break;
            v83 = *v5;
            *v5 = *j;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000276F88) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        char *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int128 *v6; // x20
  __int128 v7; // q0
  __int128 *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  _QWORD *v11; // x8
  __int64 v12; // x10
  __int128 *v13; // x9
  __int64 v14; // x12
  __int64 v15; // x11
  __int128 v16; // q0
  _QWORD *v17; // x21
  _QWORD *v18; // x22
  __int128 *v19; // x23
  __int128 *v20; // x20
  __int64 v21; // t1
  _QWORD *v22; // x11
  __int64 v23; // x9
  int v24; // w10
  __int128 *v25; // x13
  __int64 v26; // x12
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x14
  __int128 v31; // [xsp+0h] [xbp-120h]
  __int128 v32; // [xsp+10h] [xbp-110h]
  __int128 v33; // [xsp+20h] [xbp-100h]
  __int128 v34; // [xsp+30h] [xbp-F0h]
  __int128 v35; // [xsp+40h] [xbp-E0h]
  __int128 v36; // [xsp+50h] [xbp-D0h]
  __int128 v37; // [xsp+60h] [xbp-C0h]
  __int128 v38; // [xsp+70h] [xbp-B0h]
  __int128 v39; // [xsp+80h] [xbp-A0h]
  __int128 v40; // [xsp+90h] [xbp-90h]
  __int128 v41; // [xsp+A0h] [xbp-80h]
  __int128 v42; // [xsp+B0h] [xbp-70h]
  __int128 v43; // [xsp+C0h] [xbp-60h]
  __int128 v44; // [xsp+D0h] [xbp-50h]
  __int128 v45; // [xsp+E0h] [xbp-40h]

  v2 = (a2 - a1) >> 4;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = (a2 - 16);
      if ( *(a2 - 2) >= *a1 )
        return 1;
      v40 = *a1;
      *a1 = *v6;
      v7 = v40;
      goto LABEL_24;
    case 3LL:
      v8 = a1 + 1;
      v9 = *(a1 + 2);
      v6 = (a2 - 16);
      v10 = *(a2 - 2);
      if ( v9 >= *a1 )
      {
        if ( v10 < v9 )
        {
          v45 = *v8;
          *v8 = *v6;
          *v6 = v45;
          if ( *(a1 + 2) < *a1 )
          {
            v44 = *a1;
            *a1 = *v8;
            *v8 = v44;
            return 1;
          }
        }
      }
      else
      {
        if ( v10 >= v9 )
        {
          v42 = *a1;
          *a1 = *v8;
          *v8 = v42;
          if ( *v6 >= *(a1 + 2) )
            return 1;
          v41 = *v8;
          *v8 = *v6;
          v7 = v41;
        }
        else
        {
          v43 = *a1;
          *a1 = *v6;
          v7 = v43;
        }
LABEL_24:
        *v6 = v7;
      }
      return 1;
    case 4LL:
      std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a2 - 1);
      return 1;
    case 5LL:
      v17 = a1 + 1;
      v18 = a1 + 2;
      v19 = a1 + 3;
      std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a1 + 3);
      v21 = *(a2 - 2);
      v20 = (a2 - 16);
      if ( v21 >= *(a1 + 6) )
        return 1;
      v39 = *v19;
      *v19 = *v20;
      *v20 = v39;
      if ( *v19 >= *v18 )
        return 1;
      v38 = *v18;
      *v18 = *v19;
      *v19 = v38;
      if ( *v18 >= *v17 )
        return 1;
      v37 = *v17;
      *v17 = *v18;
      *v18 = v37;
      if ( *(a1 + 2) >= *a1 )
        return 1;
      v36 = *a1;
      *a1 = *v17;
      *v17 = v36;
      return 1;
    default:
      v11 = a1 + 2;
      v12 = *(a1 + 4);
      v13 = a1 + 1;
      v14 = *(a1 + 2);
      v15 = *a1;
      if ( v14 >= *a1 )
      {
        if ( v12 < v14 )
        {
          v35 = *v13;
          *v13 = *v11;
          *v11 = v35;
          if ( *v13 < v15 )
          {
            v34 = *a1;
            *a1 = *v13;
            *v13 = v34;
          }
        }
      }
      else
      {
        if ( v12 >= v14 )
        {
          v32 = *a1;
          *a1 = *v13;
          *v13 = v32;
          if ( v12 >= *(a1 + 2) )
            goto LABEL_28;
          v31 = *v13;
          *v13 = *v11;
          v16 = v31;
        }
        else
        {
          v33 = *a1;
          *a1 = *v11;
          v16 = v33;
        }
        *v11 = v16;
      }
LABEL_28:
      v22 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v23 = 0;
      v24 = 0;
      break;
  }
  while ( 1 )
  {
    v26 = *v11;
    v11 = v22;
    v27 = *v22;
    if ( v27 < v26 )
    {
      v28 = v11[1];
      v29 = v23;
      do
      {
        *(a1 + v29 + 48) = *(a1 + v29 + 32);
        if ( v29 == -32 )
        {
          v25 = a1;
          goto LABEL_31;
        }
        v30 = *(a1 + v29 + 16);
        v29 -= 16;
      }
      while ( v27 < v30 );
      v25 = (a1 + v29 + 48);
LABEL_31:
      ++v24;
      *v25 = v27;
      *(v25 + 1) = v28;
      if ( v24 == 8 )
        return v11 + 2 == a2;
    }
    v22 = v11 + 2;
    v23 += 16;
    if ( v11 + 2 == a2 )
      return 1;
  }
}

//----- (00000000002A2190) ----------------------------------------------------
__int64 __fastcall std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        __int64 *a2,
        __int64 *a3,
        _OWORD *a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w8
  __int128 v8; // [xsp+0h] [xbp-80h]
  __int128 v9; // [xsp+10h] [xbp-70h]
  __int128 v10; // [xsp+20h] [xbp-60h]
  __int128 v11; // [xsp+30h] [xbp-50h]
  __int128 v12; // [xsp+40h] [xbp-40h]
  __int128 v13; // [xsp+50h] [xbp-30h]
  __int128 v14; // [xsp+60h] [xbp-20h]
  __int128 v15; // [xsp+70h] [xbp-10h]

  v4 = *a2;
  v5 = *a3;
  if ( *a2 < *a1 )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v10 = *a1;
      *a1 = *a3;
      *a3 = v10;
      goto LABEL_12;
    }
    v9 = *a1;
    *a1 = *a2;
    *a2 = v9;
    if ( *a3 < *a2 )
    {
      v8 = *a2;
      *a2 = *a3;
      *a3 = v8;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v12 = *a2;
    *a2 = *a3;
    *a3 = v12;
    if ( *a2 < *a1 )
    {
      v11 = *a1;
      *a1 = *a2;
      *a2 = v11;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( *a4 < *a3 )
  {
    v15 = *a3;
    *a3 = *a4;
    *a4 = v15;
    if ( *a3 >= *a2 )
    {
      ++v6;
    }
    else
    {
      v14 = *a2;
      *a2 = *a3;
      *a3 = v14;
      if ( *a2 >= *a1 )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v13 = *a1;
        *a1 = *a2;
        *a2 = v13;
      }
    }
  }
  return v6;
}

//----- (00000000002BF6C4) ----------------------------------------------------
__int64 __fastcall std::__sort<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int64 result,
        char *a2)
{
  __int64 v3; // x19
  __int128 *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int128 *v9; // x22
  unsigned __int64 v10; // x8
  __int128 *v11; // x23
  __int128 *v12; // x24
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x9
  char *v16; // x8
  char *v17; // x10
  __int64 v18; // t1
  __int128 *v19; // x23
  __int64 v20; // x10
  unsigned __int64 v21; // x9
  __int64 v22; // t1
  __int64 v23; // t1
  bool v24; // w24
  __int128 *v25; // x8
  __int128 *j; // x9
  __int64 v27; // x10
  __int64 v28; // t1
  __int64 v29; // t1
  char *v30; // x20
  __int64 v31; // t1
  __int128 v32; // q0
  _QWORD *v33; // x8
  __int64 v34; // x10
  __int128 *v35; // x9
  __int64 v36; // x12
  __int64 v37; // x11
  __int128 v38; // q0
  _QWORD *v39; // x10
  __int64 i; // x9
  _QWORD *v41; // x12
  __int64 v42; // x11
  __int64 v43; // x10
  __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x13
  __int128 *v47; // x8
  __int64 v48; // x9
  __int64 v49; // x10
  __int64 v50; // t1
  __int128 *v51; // x21
  __int128 *v52; // x22
  __int128 *v53; // x23
  char *v54; // x20
  __int64 v55; // t1
  __int128 v56; // [xsp+0h] [xbp-220h]
  __int128 v57; // [xsp+10h] [xbp-210h]
  __int128 v58; // [xsp+20h] [xbp-200h]
  __int128 v59; // [xsp+30h] [xbp-1F0h]
  __int128 v60; // [xsp+40h] [xbp-1E0h]
  __int128 v61; // [xsp+50h] [xbp-1D0h]
  __int128 v62; // [xsp+60h] [xbp-1C0h]
  __int128 v63; // [xsp+70h] [xbp-1B0h]
  __int128 v64; // [xsp+80h] [xbp-1A0h]
  __int128 v65; // [xsp+90h] [xbp-190h]
  __int128 v66; // [xsp+A0h] [xbp-180h]
  __int128 v67; // [xsp+B0h] [xbp-170h]
  __int128 v68; // [xsp+C0h] [xbp-160h]
  __int128 v69; // [xsp+D0h] [xbp-150h]
  __int128 v70; // [xsp+E0h] [xbp-140h]
  __int128 v71; // [xsp+F0h] [xbp-130h]
  __int128 v72; // [xsp+100h] [xbp-120h]
  __int128 v73; // [xsp+110h] [xbp-110h]
  __int128 v74; // [xsp+120h] [xbp-100h]
  __int128 v75; // [xsp+130h] [xbp-F0h]
  __int128 v76; // [xsp+140h] [xbp-E0h]
  __int128 v77; // [xsp+150h] [xbp-D0h]
  __int128 v78; // [xsp+160h] [xbp-C0h]
  __int128 v79; // [xsp+170h] [xbp-B0h]
  __int128 v80; // [xsp+180h] [xbp-A0h]
  __int128 v81; // [xsp+190h] [xbp-90h]
  __int128 v82; // [xsp+1A0h] [xbp-80h]
  __int128 v83; // [xsp+1B0h] [xbp-70h]
  __int128 v84; // [xsp+1C0h] [xbp-60h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 16);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = &a2[-v5];
    v7 = &a2[-v5] >> 4;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v31 = *(a2 - 2);
        v30 = a2 - 16;
        if ( v31 < *v5 )
        {
          v56 = *v5;
          *v5 = *v30;
          v32 = v56;
          goto LABEL_106;
        }
        return result;
      case 3LL:
        v47 = (v5 + 16);
        v48 = *(v5 + 16);
        v50 = *(a2 - 2);
        v30 = a2 - 16;
        v49 = v50;
        if ( v48 >= *v5 )
        {
          if ( v49 < v48 )
          {
            v61 = *v47;
            *v47 = *v30;
            *v30 = v61;
            if ( *(v5 + 16) < *v5 )
            {
              v60 = *v5;
              *v5 = *v47;
              *v47 = v60;
            }
          }
        }
        else
        {
          if ( v49 >= v48 )
          {
            v58 = *v5;
            *v5 = *v47;
            *v47 = v58;
            if ( *v30 >= *(v5 + 16) )
              return result;
            v57 = *v47;
            *v47 = *v30;
            v32 = v57;
          }
          else
          {
            v59 = *v5;
            *v5 = *v30;
            v32 = v59;
          }
LABEL_106:
          *v30 = v32;
        }
        return result;
      case 4LL:
        return std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                 v5,
                 (v5 + 16),
                 (v5 + 32),
                 a2 - 1);
      case 5LL:
        v51 = (v5 + 16);
        v52 = (v5 + 32);
        v53 = (v3 + 48);
        result = std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                   v3,
                   (v3 + 16),
                   (v3 + 32),
                   (v3 + 48));
        v55 = *(a2 - 2);
        v54 = a2 - 16;
        if ( v55 < *(v3 + 48) )
        {
          v65 = *v53;
          *v53 = *v54;
          *v54 = v65;
          if ( *v53 < *v52 )
          {
            v64 = *v52;
            *v52 = *v53;
            *v53 = v64;
            if ( *v52 < *v51 )
            {
              v63 = *v51;
              *v51 = *v52;
              *v52 = v63;
              if ( *(v3 + 16) < *v3 )
              {
                v62 = *v3;
                *v3 = *v51;
                *v51 = v62;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 495 )
        {
          v33 = (v5 + 32);
          v34 = *(v5 + 32);
          v35 = (v5 + 16);
          v36 = *(v5 + 16);
          v37 = *v5;
          if ( v36 >= *v5 )
          {
            if ( v34 < v36 )
            {
              v70 = *v35;
              *v35 = *v33;
              *v33 = v70;
              if ( *v35 < v37 )
              {
                v69 = *v5;
                *v5 = *v35;
                *v35 = v69;
              }
            }
            goto LABEL_82;
          }
          if ( v34 >= v36 )
          {
            v67 = *v5;
            *v5 = *v35;
            *v35 = v67;
            if ( v34 >= *(v5 + 16) )
            {
LABEL_82:
              v39 = (v5 + 48);
              if ( (v5 + 48) == a2 )
                return result;
              for ( i = 0; ; i += 16 )
              {
                v42 = *v33;
                v33 = v39;
                v43 = *v39;
                if ( v43 < v42 )
                {
                  v44 = v33[1];
                  v45 = i;
                  do
                  {
                    *(v5 + v45 + 48) = *(v5 + v45 + 32);
                    if ( v45 == -32 )
                    {
                      v41 = v5;
                      goto LABEL_85;
                    }
                    v46 = *(v5 + v45 + 16);
                    v45 -= 16;
                  }
                  while ( v43 < v46 );
                  v41 = (v5 + v45 + 48);
LABEL_85:
                  *v41 = v43;
                  v41[1] = v44;
                }
                v39 = v33 + 2;
                if ( v33 + 2 == a2 )
                  return result;
              }
            }
            v66 = *v35;
            *v35 = *v33;
            v38 = v66;
          }
          else
          {
            v68 = *v5;
            *v5 = *v33;
            v38 = v68;
          }
          *v33 = v38;
          goto LABEL_82;
        }
        if ( v7 >= 0 )
          v8 = &a2[-v5] >> 4;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL));
        if ( v6 >= 15985 )
        {
          v10 = (4 * (v7 + (v7 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF0LL;
          v11 = (v3 + v10);
          v12 = (v9 + v10);
          result = std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                     v3,
                     (v3 + v10),
                     (v3 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL)),
                     (v9 + v10));
          if ( *v4 < *v12 )
          {
            v74 = *v12;
            *v12 = *v4;
            *v4 = v74;
            if ( *v12 >= *v9 )
            {
              result = (result + 1);
            }
            else
            {
              v73 = *v9;
              *v9 = *v12;
              *v12 = v73;
              if ( *v9 >= *v11 )
              {
                result = (result + 2);
              }
              else
              {
                v72 = *v11;
                *v11 = *v9;
                *v9 = v72;
                if ( *v11 >= *v3 )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v71 = *v3;
                  *v3 = *v11;
                  *v11 = v71;
                }
              }
            }
          }
          goto LABEL_28;
        }
        v13 = *v9;
        v14 = *v4;
        if ( *v9 >= *v3 )
        {
          if ( v14 >= v13 )
          {
            result = 0;
            goto LABEL_28;
          }
          v79 = *v9;
          *v9 = *v4;
          *v4 = v79;
          if ( *v9 < *v3 )
          {
            v78 = *v3;
            *v3 = *v9;
            *v9 = v78;
LABEL_23:
            result = 2;
            goto LABEL_28;
          }
LABEL_25:
          result = 1;
          goto LABEL_28;
        }
        if ( v14 >= v13 )
        {
          v76 = *v3;
          *v3 = *v9;
          *v9 = v76;
          if ( *v4 < *v9 )
          {
            v75 = *v9;
            *v9 = *v4;
            *v4 = v75;
            goto LABEL_23;
          }
          goto LABEL_25;
        }
        result = 1;
        v77 = *v3;
        *v3 = *v4;
        *v4 = v77;
LABEL_28:
        v15 = *v3;
        if ( *v3 < *v9 )
        {
          v16 = a2 - 16;
          goto LABEL_34;
        }
        v17 = a2 - 32;
        while ( v3 != v17 )
        {
          v18 = *v17;
          v17 -= 16;
          if ( v18 < *v9 )
          {
            v16 = v17 + 16;
            LODWORD(result) = result + 1;
            v82 = *v3;
            *v3 = *(v17 + 1);
            *(v17 + 1) = v82;
LABEL_34:
            v19 = (v3 + 16);
            if ( v3 + 16 < v16 )
            {
              while ( 1 )
              {
                v20 = *v9;
                v21 = (v19 - 1);
                do
                {
                  v22 = *(v21 + 16);
                  v21 += 16LL;
                }
                while ( v22 < v20 );
                v19 = (v21 + 16);
                do
                {
                  v23 = *(v16 - 2);
                  v16 -= 16;
                }
                while ( v23 >= v20 );
                if ( v21 > v16 )
                  break;
                LODWORD(result) = result + 1;
                if ( v9 == v21 )
                  v9 = v16;
                v81 = *v21;
                *v21 = *v16;
                *v16 = v81;
              }
              v19 = v21;
            }
            if ( v19 != v9 && *v9 < *v19 )
            {
              LODWORD(result) = result + 1;
              v80 = *v19;
              *v19 = *v9;
              *v9 = v80;
            }
            if ( result )
            {
LABEL_50:
              if ( v19 - v3 < a2 - v19 )
              {
                result = std::__sort<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                           v3,
                           v19);
                v5 = (v19 + 1);
                goto LABEL_3;
              }
              result = std::__sort<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                         v19 + 1,
                         a2);
              a2 = v19;
              goto LABEL_2;
            }
            v5 = (v19 + 1);
            v24 = std::__insertion_sort_incomplete<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                    v3,
                    v19);
            result = std::__insertion_sort_incomplete<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                       v19 + 1,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v24 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v19;
            if ( !v24 )
              goto LABEL_2;
            return result;
          }
        }
        v25 = (v3 + 16);
        if ( v15 >= *v4 )
        {
          if ( v25 == v4 )
            return result;
          v25 = (v3 + 32);
          while ( v15 >= *(v25 - 2) )
          {
            if ( a2 == ++v25 )
              return result;
          }
          v84 = *(v25 - 1);
          *(v25 - 1) = *v4;
          *v4 = v84;
        }
        if ( v25 != v4 )
        {
          for ( j = (a2 - 16); ; *j = v83 )
          {
            v27 = *v3;
            v5 = (v25 - 1);
            do
            {
              v28 = *(v5 + 16);
              v5 += 16LL;
            }
            while ( v27 >= v28 );
            v25 = (v5 + 16);
            do
              v29 = *(j-- - 2);
            while ( v27 < v29 );
            if ( v5 >= j )
              break;
            v83 = *v5;
            *v5 = *j;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000318504) ----------------------------------------------------
__int64 __fastcall std::__sort4<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  int v4; // w8
  int v5; // w9
  __int128 v6; // q1
  __int64 v7; // x8
  __int128 v8; // q1
  __int64 v9; // x8
  __int128 v10; // q1
  __int64 v11; // x8
  __int128 v12; // q1
  __int64 v13; // x8
  __int128 v14; // q1
  __int64 v15; // x8
  unsigned int v16; // w8
  __int128 v17; // q1
  __int64 v18; // x9
  __int128 v19; // q1
  __int64 v20; // x9
  __int128 v21; // q1
  __int64 v22; // x9
  __int128 v24; // [xsp+0h] [xbp-190h]
  __int128 v25; // [xsp+10h] [xbp-180h]
  __int64 v26; // [xsp+20h] [xbp-170h]
  __int128 v27; // [xsp+30h] [xbp-160h]
  __int128 v28; // [xsp+40h] [xbp-150h]
  __int64 v29; // [xsp+50h] [xbp-140h]
  __int128 v30; // [xsp+60h] [xbp-130h]
  __int128 v31; // [xsp+70h] [xbp-120h]
  __int64 v32; // [xsp+80h] [xbp-110h]
  __int128 v33; // [xsp+90h] [xbp-100h]
  __int128 v34; // [xsp+A0h] [xbp-F0h]
  __int64 v35; // [xsp+B0h] [xbp-E0h]
  __int128 v36; // [xsp+C0h] [xbp-D0h]
  __int128 v37; // [xsp+D0h] [xbp-C0h]
  __int64 v38; // [xsp+E0h] [xbp-B0h]
  __int128 v39; // [xsp+F0h] [xbp-A0h]
  __int128 v40; // [xsp+100h] [xbp-90h]
  __int64 v41; // [xsp+110h] [xbp-80h]
  __int128 v42; // [xsp+120h] [xbp-70h]
  __int128 v43; // [xsp+130h] [xbp-60h]
  __int64 v44; // [xsp+140h] [xbp-50h]
  __int128 v45; // [xsp+150h] [xbp-40h]
  __int128 v46; // [xsp+160h] [xbp-30h]
  __int64 v47; // [xsp+170h] [xbp-20h]

  v4 = *(*(*(a2 + 3) + 1720LL) + 264LL);
  v5 = *(*(*(a3 + 3) + 1720LL) + 264LL);
  if ( v4 < *(*(*(a1 + 3) + 1720LL) + 264LL) )
  {
    if ( v5 < v4 )
    {
      v32 = *(a1 + 4);
      v30 = *a1;
      v31 = a1[1];
      v6 = a3[1];
      v7 = *(a3 + 4);
      *a1 = *a3;
      a1[1] = v6;
      *(a1 + 4) = v7;
      *a3 = v30;
      a3[1] = v31;
      *(a3 + 4) = v32;
LABEL_10:
      v16 = 1;
      goto LABEL_12;
    }
    v29 = *(a1 + 4);
    v27 = *a1;
    v28 = a1[1];
    v12 = a2[1];
    v13 = *(a2 + 4);
    *a1 = *a2;
    a1[1] = v12;
    *(a1 + 4) = v13;
    *a2 = v27;
    a2[1] = v28;
    *(a2 + 4) = v29;
    if ( *(*(*(a3 + 3) + 1720LL) + 264LL) >= *(*(*(a2 + 3) + 1720LL) + 264LL) )
      goto LABEL_10;
    v26 = *(a2 + 4);
    v24 = *a2;
    v25 = a2[1];
    v14 = a3[1];
    v15 = *(a3 + 4);
    *a2 = *a3;
    a2[1] = v14;
    *(a2 + 4) = v15;
    *a3 = v24;
    a3[1] = v25;
    *(a3 + 4) = v26;
LABEL_9:
    v16 = 2;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v38 = *(a2 + 4);
    v36 = *a2;
    v37 = a2[1];
    v8 = a3[1];
    v9 = *(a3 + 4);
    *a2 = *a3;
    a2[1] = v8;
    *(a2 + 4) = v9;
    *a3 = v36;
    a3[1] = v37;
    *(a3 + 4) = v38;
    if ( *(*(*(a2 + 3) + 1720LL) + 264LL) >= *(*(*(a1 + 3) + 1720LL) + 264LL) )
      goto LABEL_10;
    v35 = *(a1 + 4);
    v33 = *a1;
    v34 = a1[1];
    v10 = a2[1];
    v11 = *(a2 + 4);
    *a1 = *a2;
    a1[1] = v10;
    *(a1 + 4) = v11;
    *a2 = v33;
    a2[1] = v34;
    *(a2 + 4) = v35;
    goto LABEL_9;
  }
  v16 = 0;
LABEL_12:
  if ( *(*(*(a4 + 3) + 1720LL) + 264LL) < *(*(*(a3 + 3) + 1720LL) + 264LL) )
  {
    v47 = *(a3 + 4);
    v45 = *a3;
    v46 = a3[1];
    v17 = a4[1];
    v18 = *(a4 + 4);
    *a3 = *a4;
    a3[1] = v17;
    *(a3 + 4) = v18;
    *a4 = v45;
    a4[1] = v46;
    *(a4 + 4) = v47;
    if ( *(*(*(a3 + 3) + 1720LL) + 264LL) >= *(*(*(a2 + 3) + 1720LL) + 264LL) )
    {
      ++v16;
    }
    else
    {
      v44 = *(a2 + 4);
      v42 = *a2;
      v43 = a2[1];
      v19 = a3[1];
      v20 = *(a3 + 4);
      *a2 = *a3;
      a2[1] = v19;
      *(a2 + 4) = v20;
      *a3 = v42;
      a3[1] = v43;
      *(a3 + 4) = v44;
      if ( *(*(*(a2 + 3) + 1720LL) + 264LL) >= *(*(*(a1 + 3) + 1720LL) + 264LL) )
      {
        v16 += 2;
      }
      else
      {
        v16 += 3;
        v41 = *(a1 + 4);
        v39 = *a1;
        v40 = a1[1];
        v21 = a2[1];
        v22 = *(a2 + 4);
        *a1 = *a2;
        a1[1] = v21;
        *(a1 + 4) = v22;
        *a2 = v39;
        a2[1] = v40;
        *(a2 + 4) = v41;
      }
    }
  }
  return v16;
}

//----- (00000000003268CC) ----------------------------------------------------
__int64 __fastcall std::__sort4<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        int *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 result; // x0
  int v9; // [xsp+Ch] [xbp-114h]
  __int64 v10; // [xsp+18h] [xbp-108h]
  int v11[4]; // [xsp+20h] [xbp-100h] BYREF
  __int64 v12; // [xsp+30h] [xbp-F0h]
  int v13[4]; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v14; // [xsp+48h] [xbp-D8h]
  __int64 v15; // [xsp+50h] [xbp-D0h]
  int v16[4]; // [xsp+58h] [xbp-C8h] BYREF
  __int64 v17; // [xsp+68h] [xbp-B8h]
  int v18[4]; // [xsp+70h] [xbp-B0h] BYREF
  __int64 v19; // [xsp+80h] [xbp-A0h]
  __int64 v20; // [xsp+88h] [xbp-98h]
  int v21[4]; // [xsp+90h] [xbp-90h] BYREF
  __int64 v22; // [xsp+A0h] [xbp-80h]
  int v23[4]; // [xsp+A8h] [xbp-78h] BYREF
  __int64 v24; // [xsp+B8h] [xbp-68h]
  __int64 v25; // [xsp+C0h] [xbp-60h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
             a1,
             a2,
             a3);
  if ( *(a4 + 1) < *(a3 + 1) )
  {
    v9 = result;
    v15 = *a3;
    String::String(v16, (a3 + 1));
    v17 = a3[3];
    String::String(v18, (a3 + 4));
    v19 = a3[6];
    *a3 = *a4;
    String::operator=(a3 + 2, a4 + 2);
    a3[3] = a4[3];
    String::operator=(a3 + 8, a4 + 8);
    a3[6] = a4[6];
    *a4 = v15;
    String::operator=(a4 + 2, v16);
    a4[3] = v17;
    String::operator=(a4 + 8, v18);
    a4[6] = v19;
    String::~String(v18);
    String::~String(v16);
    if ( *(a3 + 1) >= *(a2 + 1) )
    {
      return (v9 + 1);
    }
    else
    {
      v20 = *a2;
      String::String(v21, (a2 + 1));
      v22 = a2[3];
      String::String(v23, (a2 + 4));
      v24 = a2[6];
      *a2 = *a3;
      String::operator=(a2 + 2, a3 + 2);
      a2[3] = a3[3];
      String::operator=(a2 + 8, a3 + 8);
      a2[6] = a3[6];
      *a3 = v20;
      String::operator=(a3 + 2, v21);
      a3[3] = v22;
      String::operator=(a3 + 8, v23);
      a3[6] = v24;
      String::~String(v23);
      String::~String(v21);
      if ( *(a2 + 1) >= a1[1] )
      {
        return (v9 + 2);
      }
      else
      {
        v10 = *a1;
        String::String(v11, (a1 + 2));
        v12 = *(a1 + 3);
        String::String(v13, (a1 + 8));
        v14 = *(a1 + 6);
        *a1 = *a2;
        String::operator=(a1 + 2, a2 + 2);
        *(a1 + 3) = a2[3];
        String::operator=(a1 + 8, a2 + 8);
        *(a1 + 6) = a2[6];
        *a2 = v10;
        String::operator=(a2 + 2, v11);
        a2[3] = v12;
        String::operator=(a2 + 8, v13);
        a2[6] = v14;
        String::~String(v13);
        String::~String(v11);
        return (v9 + 3);
      }
    }
  }
  return result;
}

//----- (00000000003605E8) ----------------------------------------------------
__int64 __fastcall std::__sort<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        __int64 result,
        __int64 a2)
{
  __int64 v3; // x19
  __int128 *v4; // x21
  unsigned __int64 v5; // x22
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x22
  int v9; // w9
  int v10; // w8
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // t1
  int v15; // w9
  int v16; // w10
  __int128 v17; // q1
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x11
  __int128 v21; // q1
  __int64 v22; // x8
  __int64 v23; // x23
  int v24; // w10
  unsigned __int64 v25; // x9
  __int64 v26; // x11
  __int64 v27; // x11
  __int128 v28; // q1
  __int64 v29; // x10
  __int128 v30; // q1
  __int64 v31; // x8
  char v32; // w24
  __int128 *v33; // x8
  __int128 v34; // q1
  __int64 v35; // x9
  __int128 v36; // q1
  __int64 v37; // x8
  __int128 v38; // q1
  __int64 v39; // x9
  __int128 v40; // q1
  __int64 v41; // x8
  __int128 v42; // q1
  __int64 v43; // x9
  unsigned __int64 j; // x9
  int v45; // w10
  __int64 v46; // x8
  __int64 v47; // x11
  __int128 v48; // q1
  __int64 v49; // x10
  __int128 v50; // q1
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x11
  int v54; // w12
  int v55; // w13
  unsigned __int64 v56; // x8
  __int128 *v57; // x9
  __int128 v58; // q1
  __int64 v59; // x9
  __int128 v60; // q0
  __int128 v61; // q1
  __int64 v62; // x9
  __int128 v63; // q1
  __int64 v64; // x11
  __int128 v65; // q1
  __int64 v66; // x10
  __int128 v67; // q1
  __int64 v68; // x10
  __int128 v69; // q1
  __int64 v70; // x10
  unsigned __int64 v71; // x10
  __int64 i; // x9
  __int64 v73; // x12
  unsigned __int64 v74; // x11
  __int64 v75; // x12
  __int64 v76; // x10
  __int64 v77; // x11
  __int64 v78; // x13
  __int128 v79; // q1
  __int64 v80; // x14
  int v81; // w9
  int v82; // w10
  __int128 *v83; // x8
  __int128 v84; // q1
  __int64 v85; // x8
  __int128 v86; // q0
  __int128 v87; // q1
  __int64 v88; // x8
  __int128 v89; // q1
  __int64 v90; // x9
  __int128 v91; // q1
  __int64 v92; // x9
  __int128 v93; // q1
  __int64 v94; // x9
  __int128 v95; // q1
  __int64 v96; // x9
  __int128 v97; // [xsp+0h] [xbp-460h]
  __int128 v98; // [xsp+10h] [xbp-450h]
  __int64 v99; // [xsp+20h] [xbp-440h]
  __int128 v100; // [xsp+30h] [xbp-430h]
  __int128 v101; // [xsp+40h] [xbp-420h]
  __int64 v102; // [xsp+50h] [xbp-410h]
  __int128 v103; // [xsp+60h] [xbp-400h]
  __int128 v104; // [xsp+70h] [xbp-3F0h]
  __int64 v105; // [xsp+80h] [xbp-3E0h]
  __int128 v106; // [xsp+90h] [xbp-3D0h]
  __int128 v107; // [xsp+A0h] [xbp-3C0h]
  __int64 v108; // [xsp+B0h] [xbp-3B0h]
  __int128 v109; // [xsp+C0h] [xbp-3A0h]
  __int128 v110; // [xsp+D0h] [xbp-390h]
  __int64 v111; // [xsp+E0h] [xbp-380h]
  __int128 v112; // [xsp+F0h] [xbp-370h]
  __int128 v113; // [xsp+100h] [xbp-360h]
  __int64 v114; // [xsp+110h] [xbp-350h]
  __int128 v115; // [xsp+120h] [xbp-340h]
  __int64 v116; // [xsp+130h] [xbp-330h]
  __int128 v117; // [xsp+140h] [xbp-320h]
  __int128 v118; // [xsp+150h] [xbp-310h]
  __int64 v119; // [xsp+160h] [xbp-300h]
  __int128 v120; // [xsp+170h] [xbp-2F0h]
  __int128 v121; // [xsp+180h] [xbp-2E0h]
  __int64 v122; // [xsp+190h] [xbp-2D0h]
  __int128 v123; // [xsp+1A0h] [xbp-2C0h]
  __int128 v124; // [xsp+1B0h] [xbp-2B0h]
  __int64 v125; // [xsp+1C0h] [xbp-2A0h]
  __int128 v126; // [xsp+1D0h] [xbp-290h]
  __int128 v127; // [xsp+1E0h] [xbp-280h]
  __int64 v128; // [xsp+1F0h] [xbp-270h]
  __int128 v129; // [xsp+200h] [xbp-260h]
  __int128 v130; // [xsp+210h] [xbp-250h]
  __int64 v131; // [xsp+220h] [xbp-240h]
  __int128 v132; // [xsp+230h] [xbp-230h]
  __int128 v133; // [xsp+240h] [xbp-220h]
  __int64 v134; // [xsp+250h] [xbp-210h]
  __int128 v135; // [xsp+260h] [xbp-200h]
  __int128 v136; // [xsp+270h] [xbp-1F0h]
  __int64 v137; // [xsp+280h] [xbp-1E0h]
  __int128 v138; // [xsp+290h] [xbp-1D0h]
  __int128 v139; // [xsp+2A0h] [xbp-1C0h]
  __int64 v140; // [xsp+2B0h] [xbp-1B0h]
  __int128 v141; // [xsp+2C0h] [xbp-1A0h]
  __int128 v142; // [xsp+2D0h] [xbp-190h]
  __int64 v143; // [xsp+2E0h] [xbp-180h]
  __int128 v144; // [xsp+2F0h] [xbp-170h]
  __int128 v145; // [xsp+300h] [xbp-160h]
  __int64 v146; // [xsp+310h] [xbp-150h]
  __int128 v147; // [xsp+320h] [xbp-140h]
  __int128 v148; // [xsp+330h] [xbp-130h]
  __int64 v149; // [xsp+340h] [xbp-120h]
  __int128 v150; // [xsp+350h] [xbp-110h]
  __int128 v151; // [xsp+360h] [xbp-100h]
  __int64 v152; // [xsp+370h] [xbp-F0h]
  __int128 v153; // [xsp+380h] [xbp-E0h]
  __int128 v154; // [xsp+390h] [xbp-D0h]
  __int64 v155; // [xsp+3A0h] [xbp-C0h]
  __int128 v156; // [xsp+3B0h] [xbp-B0h]
  __int128 v157; // [xsp+3C0h] [xbp-A0h]
  __int64 v158; // [xsp+3D0h] [xbp-90h]
  __int128 v159; // [xsp+3E0h] [xbp-80h]
  __int128 v160; // [xsp+3F0h] [xbp-70h]
  __int64 v161; // [xsp+400h] [xbp-60h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 40);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    v3 = v5;
    switch ( 0xCCCCCCCCCCCCCCCDLL * ((a2 - v5) >> 3) )
    {
      case 0uLL:
      case 1uLL:
        return result;
      case 2uLL:
        if ( *(*(*(a2 - 16) + 1720LL) + 264LL) < *(*(*(v5 + 24) + 1720LL) + 264LL) )
        {
          v99 = *(v5 + 32);
          v97 = *v5;
          v98 = *(v5 + 16);
          v50 = *(a2 - 24);
          v51 = *(a2 - 8);
          *v5 = *(a2 - 40);
          *(v5 + 16) = v50;
          *(v5 + 32) = v51;
          *(a2 - 24) = v98;
          *(a2 - 8) = v99;
          *(a2 - 40) = v97;
        }
        return result;
      case 3uLL:
        v81 = *(*(*(v5 + 64) + 1720LL) + 264LL);
        v82 = *(*(*(a2 - 16) + 1720LL) + 264LL);
        v83 = (v5 + 40);
        if ( v81 >= *(*(*(v5 + 24) + 1720LL) + 264LL) )
        {
          if ( v82 < v81 )
          {
            v114 = *(v5 + 72);
            v112 = *v83;
            v113 = *(v5 + 56);
            v89 = *(a2 - 24);
            v90 = *(a2 - 8);
            *v83 = *v4;
            *(v5 + 56) = v89;
            *(v5 + 72) = v90;
            *v4 = v112;
            *(a2 - 24) = v113;
            *(a2 - 8) = v114;
            if ( *(*(*(v5 + 64) + 1720LL) + 264LL) < *(*(*(v5 + 24) + 1720LL) + 264LL) )
            {
              v111 = *(v5 + 32);
              v109 = *v5;
              v110 = *(v5 + 16);
              v91 = *(v5 + 56);
              v92 = *(v5 + 72);
              *v5 = *v83;
              *(v5 + 16) = v91;
              *(v5 + 32) = v92;
              *v83 = v109;
              *(v5 + 56) = v110;
              *(v5 + 72) = v111;
            }
          }
        }
        else
        {
          if ( v82 >= v81 )
          {
            v105 = *(v5 + 32);
            v103 = *v5;
            v104 = *(v5 + 16);
            v93 = *(v5 + 56);
            v94 = *(v5 + 72);
            *v5 = *v83;
            *(v5 + 16) = v93;
            *(v5 + 32) = v94;
            *v83 = v103;
            *(v5 + 56) = v104;
            *(v5 + 72) = v105;
            if ( *(*(*(a2 - 16) + 1720LL) + 264LL) >= *(*(*(v5 + 64) + 1720LL) + 264LL) )
              return result;
            v102 = *(v5 + 72);
            v100 = *v83;
            v101 = *(v5 + 56);
            v95 = *(a2 - 24);
            v96 = *(a2 - 8);
            *v83 = *v4;
            *(v5 + 56) = v95;
            *(v5 + 72) = v96;
            v86 = v100;
            v87 = v101;
            v88 = v102;
          }
          else
          {
            v108 = *(v5 + 32);
            v106 = *v5;
            v107 = *(v5 + 16);
            v84 = *(a2 - 24);
            v85 = *(a2 - 8);
            *v5 = *v4;
            *(v5 + 16) = v84;
            *(v5 + 32) = v85;
            v86 = v106;
            v87 = v107;
            v88 = v108;
          }
          *v4 = v86;
          *(a2 - 24) = v87;
          *(a2 - 8) = v88;
        }
        return result;
      case 4uLL:
        return std::__sort4<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                 v5,
                 (v5 + 40),
                 (v5 + 80),
                 (a2 - 40));
      case 5uLL:
        return std::__sort5<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                 v5,
                 v5 + 40,
                 v5 + 80,
                 v5 + 120,
                 a2 - 40);
      default:
        if ( v6 <= 1239 )
        {
          v52 = *(v5 + 24);
          v53 = *(v5 + 104);
          v54 = *(*(*(v5 + 64) + 1720LL) + 264LL);
          v55 = *(*(v53 + 1720) + 264LL);
          v56 = v5 + 80;
          v57 = (v5 + 40);
          if ( v54 >= *(*(v52 + 1720) + 264LL) )
          {
            if ( v55 < v54 )
            {
              v131 = *(v5 + 72);
              v129 = *v57;
              v130 = *(v5 + 56);
              v63 = *(v5 + 96);
              v64 = *(v5 + 112);
              *v57 = *v56;
              *(v5 + 56) = v63;
              *(v5 + 72) = v64;
              *v56 = v129;
              *(v5 + 96) = v130;
              *(v5 + 112) = v131;
              if ( *(*(*(v5 + 64) + 1720LL) + 264LL) < *(*(v52 + 1720) + 264LL) )
              {
                v128 = *(v5 + 32);
                v126 = *v5;
                v127 = *(v5 + 16);
                v65 = *(v5 + 56);
                v66 = *(v5 + 72);
                *v5 = *v57;
                *(v5 + 16) = v65;
                *(v5 + 32) = v66;
                *v57 = v126;
                *(v5 + 56) = v127;
                *(v5 + 72) = v128;
              }
            }
            goto LABEL_72;
          }
          if ( v55 >= v54 )
          {
            v122 = *(v5 + 32);
            v120 = *v5;
            v121 = *(v5 + 16);
            v67 = *(v5 + 56);
            v68 = *(v5 + 72);
            *v5 = *v57;
            *(v5 + 16) = v67;
            *(v5 + 32) = v68;
            *v57 = v120;
            *(v5 + 56) = v121;
            *(v5 + 72) = v122;
            if ( *(*(v53 + 1720) + 264LL) >= *(*(*(v5 + 64) + 1720LL) + 264LL) )
            {
LABEL_72:
              v71 = v5 + 120;
              if ( v5 + 120 == a2 )
                return result;
              for ( i = 0; ; i += 40 )
              {
                v74 = v56;
                v56 = v71;
                if ( *(*(*(v71 + 24) + 1720LL) + 264LL) < *(*(*(v74 + 24) + 1720LL) + 264LL) )
                {
                  v75 = i;
                  v116 = *(v71 + 16);
                  v115 = *v71;
                  v76 = *(v71 + 24);
                  v77 = *(v56 + 32);
                  do
                  {
                    v78 = v5 + v75;
                    v79 = *(v5 + v75 + 96);
                    v80 = *(v5 + v75 + 112);
                    *(v78 + 120) = *(v5 + v75 + 80);
                    *(v78 + 136) = v79;
                    *(v78 + 152) = v80;
                    if ( v75 == -80 )
                    {
                      v73 = v5;
                      goto LABEL_75;
                    }
                    v75 -= 40;
                  }
                  while ( *(*(v76 + 1720) + 264LL) < *(*(*(v78 + 64) + 1720LL) + 264LL) );
                  v73 = v5 + v75 + 120;
LABEL_75:
                  *(v73 + 32) = v77;
                  *v73 = v115;
                  *(v73 + 16) = v116;
                  *(v73 + 24) = v76;
                }
                v71 = v56 + 40;
                if ( v56 + 40 == a2 )
                  return result;
              }
            }
            v119 = *(v5 + 72);
            v117 = *v57;
            v118 = *(v5 + 56);
            v69 = *(v5 + 96);
            v70 = *(v5 + 112);
            *v57 = *v56;
            *(v5 + 56) = v69;
            *(v5 + 72) = v70;
            v60 = v117;
            v61 = v118;
            v62 = v119;
          }
          else
          {
            v125 = *(v5 + 32);
            v123 = *v5;
            v124 = *(v5 + 16);
            v58 = *(v5 + 96);
            v59 = *(v5 + 112);
            *v5 = *v56;
            *(v5 + 16) = v58;
            *(v5 + 32) = v59;
            v60 = v123;
            v61 = v124;
            v62 = v125;
          }
          *v56 = v60;
          *(v5 + 96) = v61;
          *(v5 + 112) = v62;
          goto LABEL_72;
        }
        v7 = v6 / 0x50;
        v8 = v5 + 40 * (v6 / 0x50);
        if ( v6 < 39961 )
        {
          v12 = v3 + 40 * v7;
          v14 = *(v12 + 24);
          v13 = v12 + 24;
          v15 = *(*(v14 + 1720) + 264LL);
          v16 = *(*(*(a2 - 16) + 1720LL) + 264LL);
          if ( v15 >= *(*(*(v3 + 24) + 1720LL) + 264LL) )
          {
            if ( v16 >= v15 )
            {
              result = 0;
              goto LABEL_7;
            }
            v146 = *(v8 + 32);
            v144 = *v8;
            v145 = *(v8 + 16);
            v34 = *(a2 - 24);
            v35 = *(a2 - 8);
            *v8 = *v4;
            *(v8 + 16) = v34;
            *(v8 + 32) = v35;
            *v4 = v144;
            *(a2 - 24) = v145;
            *(a2 - 8) = v146;
            if ( *(*(*v13 + 1720LL) + 264LL) < *(*(*(v3 + 24) + 1720LL) + 264LL) )
            {
              v143 = *(v3 + 32);
              v141 = *v3;
              v142 = *(v3 + 16);
              v36 = *(v8 + 16);
              v37 = *(v8 + 32);
              *v3 = *v8;
              *(v3 + 16) = v36;
              *(v3 + 32) = v37;
              *v8 = v141;
              *(v8 + 16) = v142;
              *(v8 + 32) = v143;
LABEL_45:
              result = 2;
              goto LABEL_7;
            }
          }
          else
          {
            if ( v16 < v15 )
            {
              result = 1;
              v140 = *(v3 + 32);
              v138 = *v3;
              v139 = *(v3 + 16);
              v17 = *(a2 - 24);
              v18 = *(a2 - 8);
              *v3 = *v4;
              *(v3 + 16) = v17;
              *(v3 + 32) = v18;
              *v4 = v138;
              *(a2 - 24) = v139;
              *(a2 - 8) = v140;
              goto LABEL_7;
            }
            v137 = *(v3 + 32);
            v135 = *v3;
            v136 = *(v3 + 16);
            v38 = *(v8 + 16);
            v39 = *(v8 + 32);
            *v3 = *v8;
            *(v3 + 16) = v38;
            *(v3 + 32) = v39;
            *v8 = v135;
            *(v8 + 16) = v136;
            *(v8 + 32) = v137;
            if ( *(*(*(a2 - 16) + 1720LL) + 264LL) < *(*(*v13 + 1720LL) + 264LL) )
            {
              v134 = *(v8 + 32);
              v132 = *v8;
              v133 = *(v8 + 16);
              v40 = *(a2 - 24);
              v41 = *(a2 - 8);
              *v8 = *v4;
              *(v8 + 16) = v40;
              *(v8 + 32) = v41;
              *v4 = v132;
              *(a2 - 24) = v133;
              *(a2 - 8) = v134;
              goto LABEL_45;
            }
          }
          result = 1;
          goto LABEL_7;
        }
        result = std::__sort5<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                   v3,
                   v3 + 40 * (v6 / 0xA0),
                   v3 + 40 * (v6 / 0x50),
                   v8 + 40 * (v6 / 0xA0),
                   a2 - 40);
LABEL_7:
        v9 = *(*(*(v3 + 24) + 1720LL) + 264LL);
        v10 = *(*(*(v3 + 40 * v7 + 24) + 1720LL) + 264LL);
        if ( v9 < v10 )
        {
          v11 = a2 - 40;
          goto LABEL_16;
        }
        v19 = a2 - 80;
        while ( v3 != v19 )
        {
          v20 = *(v19 + 24);
          v19 -= 40;
          if ( *(*(v20 + 1720) + 264LL) < v10 )
          {
            LODWORD(result) = result + 1;
            v155 = *(v3 + 32);
            v153 = *v3;
            v154 = *(v3 + 16);
            v21 = *(v19 + 56);
            v22 = *(v19 + 72);
            *v3 = *(v19 + 40);
            *(v3 + 16) = v21;
            *(v3 + 32) = v22;
            v11 = v19 + 40;
            *(v19 + 56) = v154;
            *(v19 + 72) = v155;
            *(v19 + 40) = v153;
LABEL_16:
            v23 = v3 + 40;
            if ( v3 + 40 < v11 )
            {
              while ( 1 )
              {
                v24 = *(*(*(v8 + 24) + 1720LL) + 264LL);
                v25 = v23 - 40;
                do
                {
                  v26 = *(v25 + 64);
                  v25 += 40LL;
                }
                while ( *(*(v26 + 1720) + 264LL) < v24 );
                v23 = v25 + 40;
                do
                {
                  v27 = *(v11 - 16);
                  v11 -= 40LL;
                }
                while ( *(*(v27 + 1720) + 264LL) >= v24 );
                if ( v25 > v11 )
                  break;
                LODWORD(result) = result + 1;
                v152 = *(v25 + 32);
                v150 = *v25;
                v151 = *(v25 + 16);
                v28 = *(v11 + 16);
                v29 = *(v11 + 32);
                if ( v8 == v25 )
                  v8 = v11;
                *v25 = *v11;
                *(v25 + 16) = v28;
                *(v25 + 32) = v29;
                *v11 = v150;
                *(v11 + 16) = v151;
                *(v11 + 32) = v152;
              }
              v23 = v25;
            }
            if ( v23 != v8 && *(*(*(v8 + 24) + 1720LL) + 264LL) < *(*(*(v23 + 24) + 1720LL) + 264LL) )
            {
              LODWORD(result) = result + 1;
              v149 = *(v23 + 32);
              v147 = *v23;
              v148 = *(v23 + 16);
              v30 = *(v8 + 16);
              v31 = *(v8 + 32);
              *v23 = *v8;
              *(v23 + 16) = v30;
              *(v23 + 32) = v31;
              *v8 = v147;
              *(v8 + 16) = v148;
              *(v8 + 32) = v149;
            }
            if ( result )
            {
LABEL_32:
              if ( (0xCCCCCCCCCCCCCCCDLL * ((v23 - v3) >> 3)) < (0xCCCCCCCCCCCCCCCDLL * ((a2 - v23) >> 3)) )
              {
                result = std::__sort<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                           v3,
                           v23);
                v5 = v23 + 40;
                goto LABEL_3;
              }
              result = std::__sort<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                         v23 + 40,
                         a2);
              a2 = v23;
              goto LABEL_2;
            }
            v5 = v23 + 40;
            v32 = std::__insertion_sort_incomplete<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                    v3,
                    v23);
            result = std::__insertion_sort_incomplete<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
                       v23 + 40,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( (v32 & 1) != 0 )
                goto LABEL_3;
              goto LABEL_32;
            }
            a2 = v23;
            if ( (v32 & 1) == 0 )
              goto LABEL_2;
            return result;
          }
        }
        v33 = (v3 + 40);
        if ( v9 >= *(*(*(a2 - 16) + 1720LL) + 264LL) )
        {
          if ( v33 == v4 )
            return result;
          v33 = (v3 + 80);
          while ( v9 >= *(*(*(v33 - 2) + 1720LL) + 264LL) )
          {
            v33 = (v33 + 40);
            if ( a2 == v33 )
              return result;
          }
          v161 = *(v33 - 1);
          v159 = *(v33 - 40);
          v160 = *(v33 - 24);
          v42 = *v4;
          v43 = *(a2 - 8);
          *(v33 - 24) = *(a2 - 24);
          *(v33 - 1) = v43;
          *(v33 - 40) = v42;
          *v4 = v159;
          *(a2 - 24) = v160;
          *(a2 - 8) = v161;
        }
        if ( v33 != v4 )
        {
          for ( j = a2 - 40; ; *(j + 32) = v158 )
          {
            v5 = v33 - 40;
            v45 = *(*(*(v3 + 24) + 1720LL) + 264LL);
            do
            {
              v46 = *(v5 + 64);
              v5 += 40LL;
            }
            while ( v45 >= *(*(v46 + 1720) + 264LL) );
            v33 = (v5 + 40);
            do
            {
              v47 = *(j - 16);
              j -= 40LL;
            }
            while ( v45 < *(*(v47 + 1720) + 264LL) );
            if ( v5 >= j )
              break;
            v158 = *(v5 + 32);
            v156 = *v5;
            v157 = *(v5 + 16);
            v48 = *(j + 16);
            v49 = *(j + 32);
            *v5 = *j;
            *(v5 + 16) = v48;
            *(v5 + 32) = v49;
            *j = v156;
            *(j + 16) = v157;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (000000000038CE74) ----------------------------------------------------
char *__fastcall std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
        char *result,
        char *a2,
        __int64 a3,
        unsigned __int64 a4,
        char *a5,
        __int64 a6)
{
  char *v7; // x19
  int v8; // w8
  int v9; // w9
  char *v11; // x8
  __int64 v12; // x9
  char *v13; // x11
  int v14; // w10
  __int64 v15; // x11
  char *v16; // x12
  int v17; // w13
  __int64 v18; // x24
  char *v19; // x26
  unsigned __int64 v23; // x3
  __int64 v24; // x23
  char *v25; // x20
  char *v26; // x8
  char *v27; // x9
  char *v28; // x10
  int v29; // w12
  unsigned __int64 v30; // x8
  unsigned __int64 v31; // x10
  char *v32; // x8
  unsigned __int64 v33; // x9
  unsigned __int64 v34; // x11
  unsigned __int64 v35; // x9
  char *v36; // x9
  int v37; // t1
  unsigned __int64 v38; // x8
  __int64 v39; // x13
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  char *v43; // x16
  __int64 v44; // x12
  __int64 v45; // x14
  __int128 v46; // q0
  __int128 v47; // q1
  char *v48; // x15
  int v49; // t1

  if ( a4 >= 2 )
  {
    v7 = result;
    if ( a4 == 2 )
    {
      v8 = *(a2 - 1);
      v9 = *result;
      if ( v8 < *result )
      {
        *result = v8;
        *(a2 - 1) = v9;
      }
      return result;
    }
    if ( a4 > 128 )
    {
      v18 = a4 >> 1;
      v19 = &result[4 * (a4 >> 1)];
      v23 = a4 >> 1;
      if ( a4 > a6 )
      {
        std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
          result,
          v19,
          a3,
          v23,
          a5,
          a6);
        v24 = a4 - v18;
        std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
          v19,
          a2,
          a3,
          v24,
          a5,
          a6);
        return std::__inplace_merge<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
                 v7,
                 v19,
                 a2,
                 a3,
                 v18,
                 v24,
                 a5,
                 a6);
      }
      std::__stable_sort_move<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
        result,
        v19,
        a3,
        v23,
        a5);
      v25 = &a5[4 * v18];
      result = std::__stable_sort_move<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
                 &v7[4 * (a4 >> 1)],
                 a2,
                 a3,
                 a4 - v18,
                 v25);
      v26 = &a5[4 * a4];
      v27 = a5;
      v28 = v25;
      if ( v25 == v26 )
      {
LABEL_25:
        if ( v27 == v25 )
          return result;
        v30 = &a5[4 * v18] - v27 - 4;
        v31 = (v30 >> 2) + 1;
        if ( v31 >= 8 )
        {
          v38 = v30 & 0xFFFFFFFFFFFFFFFCLL;
          if ( v7 >= &v27[v38 + 4] || v27 >= &v7[v38 + 4] )
          {
            v44 = 0;
            v32 = &v27[4 * (v31 & 0x7FFFFFFFFFFFFFF8LL)];
            v45 = v31 & 0x7FFFFFFFFFFFFFF8LL;
            do
            {
              v46 = *&v27[v44];
              v47 = *&v27[v44 + 16];
              v48 = &v7[v44];
              v45 -= 8;
              v44 += 32;
              *v48 = v46;
              *(v48 + 1) = v47;
            }
            while ( v45 );
            v7 += (4 * v31) & 0xFFFFFFFFFFFFFFE0LL;
            if ( v31 == (v31 & 0x7FFFFFFFFFFFFFF8LL) )
              return result;
          }
          else
          {
            v32 = v27;
          }
        }
        else
        {
          v32 = v27;
        }
        do
        {
          v49 = *v32;
          v32 += 4;
          *v7 = v49;
          v7 += 4;
        }
        while ( v25 != v32 );
        return result;
      }
      while ( 1 )
      {
        v29 = *v27;
        if ( *v28 >= *v27 )
        {
          v27 += 4;
          *v7 = v29;
        }
        else
        {
          *v7 = *v28;
          v28 += 4;
        }
        v7 += 4;
        if ( v27 == v25 )
          break;
        if ( v28 == v26 )
          goto LABEL_25;
      }
      if ( v28 != v26 )
      {
        v33 = &a5[4 * a4] - v28 - 4;
        v34 = (v33 >> 2) + 1;
        if ( v34 > 7 && ((v35 = v33 & 0xFFFFFFFFFFFFFFFCLL, v7 >= &v28[v35 + 4]) || v28 >= &v7[v35 + 4]) )
        {
          v39 = 0;
          v36 = &v28[4 * (v34 & 0x7FFFFFFFFFFFFFF8LL)];
          v40 = v34 & 0x7FFFFFFFFFFFFFF8LL;
          do
          {
            v41 = *&v28[v39];
            v42 = *&v28[v39 + 16];
            v43 = &v7[v39];
            v40 -= 8;
            v39 += 32;
            *v43 = v41;
            *(v43 + 1) = v42;
          }
          while ( v40 );
          v7 += (4 * v34) & 0xFFFFFFFFFFFFFFE0LL;
          if ( v34 == (v34 & 0x7FFFFFFFFFFFFFF8LL) )
            return result;
        }
        else
        {
          v36 = v28;
        }
        do
        {
          v37 = *v36;
          v36 += 4;
          *v7 = v37;
          v7 += 4;
        }
        while ( v26 != v36 );
      }
    }
    else if ( result != a2 )
    {
      v11 = result + 4;
      if ( result + 4 != a2 )
      {
        v12 = 0;
        do
        {
          v14 = *v11;
          v13 = result;
          if ( v11 != result )
          {
            v15 = v12;
            do
            {
              v16 = &result[v15];
              v17 = *&result[v15];
              if ( v14 >= v17 )
              {
                v13 = v16 + 4;
                goto LABEL_10;
              }
              v15 -= 4;
              *(v16 + 1) = v17;
            }
            while ( v15 != -4 );
            v13 = result;
          }
LABEL_10:
          v11 += 4;
          v12 += 4;
          *v13 = v14;
        }
        while ( v11 != a2 );
      }
    }
  }
  return result;
}

//----- (00000000003968E4) ----------------------------------------------------
__int64 __fastcall std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        __int64 *a2,
        __int64 *a3,
        _OWORD *a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w8
  __int128 v8; // [xsp+0h] [xbp-80h]
  __int128 v9; // [xsp+10h] [xbp-70h]
  __int128 v10; // [xsp+20h] [xbp-60h]
  __int128 v11; // [xsp+30h] [xbp-50h]
  __int128 v12; // [xsp+40h] [xbp-40h]
  __int128 v13; // [xsp+50h] [xbp-30h]
  __int128 v14; // [xsp+60h] [xbp-20h]
  __int128 v15; // [xsp+70h] [xbp-10h]

  v4 = *a2;
  v5 = *a3;
  if ( *a2 < *a1 )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v10 = *a1;
      *a1 = *a3;
      *a3 = v10;
      goto LABEL_12;
    }
    v9 = *a1;
    *a1 = *a2;
    *a2 = v9;
    if ( *a3 < *a2 )
    {
      v8 = *a2;
      *a2 = *a3;
      *a3 = v8;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v12 = *a2;
    *a2 = *a3;
    *a3 = v12;
    if ( *a2 < *a1 )
    {
      v11 = *a1;
      *a1 = *a2;
      *a2 = v11;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( *a4 < *a3 )
  {
    v15 = *a3;
    *a3 = *a4;
    *a4 = v15;
    if ( *a3 >= *a2 )
    {
      ++v6;
    }
    else
    {
      v14 = *a2;
      *a2 = *a3;
      *a3 = v14;
      if ( *a2 >= *a1 )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v13 = *a1;
        *a1 = *a2;
        *a2 = v13;
      }
    }
  }
  return v6;
}

//----- (0000000000396AF4) ----------------------------------------------------
__int64 __fastcall std::__sort4<CombiningCustomRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        __int64 *a2,
        __int64 *a3,
        _OWORD *a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w8
  __int128 v8; // [xsp+0h] [xbp-80h]
  __int128 v9; // [xsp+10h] [xbp-70h]
  __int128 v10; // [xsp+20h] [xbp-60h]
  __int128 v11; // [xsp+30h] [xbp-50h]
  __int128 v12; // [xsp+40h] [xbp-40h]
  __int128 v13; // [xsp+50h] [xbp-30h]
  __int128 v14; // [xsp+60h] [xbp-20h]
  __int128 v15; // [xsp+70h] [xbp-10h]

  v4 = *a2;
  v5 = *a3;
  if ( *a2 < *a1 )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v10 = *a1;
      *a1 = *a3;
      *a3 = v10;
      goto LABEL_12;
    }
    v9 = *a1;
    *a1 = *a2;
    *a2 = v9;
    if ( *a3 < *a2 )
    {
      v8 = *a2;
      *a2 = *a3;
      *a3 = v8;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v12 = *a2;
    *a2 = *a3;
    *a3 = v12;
    if ( *a2 < *a1 )
    {
      v11 = *a1;
      *a1 = *a2;
      *a2 = v11;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( *a4 < *a3 )
  {
    v15 = *a3;
    *a3 = *a4;
    *a4 = v15;
    if ( *a3 >= *a2 )
    {
      ++v6;
    }
    else
    {
      v14 = *a2;
      *a2 = *a3;
      *a3 = v14;
      if ( *a2 >= *a1 )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v13 = *a1;
        *a1 = *a2;
        *a2 = v13;
      }
    }
  }
  return v6;
}

//----- (00000000003A4DB0) ----------------------------------------------------
__int64 __fastcall std::__sort<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
        __int64 result,
        __int64 a2)
{
  __int64 v3; // x19
  float *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x8
  unsigned __int64 v7; // x9
  unsigned __int64 v8; // x27
  float *v9; // x22
  unsigned __int64 v10; // x28
  unsigned __int64 v11; // x8
  __int128 *v12; // x23
  float *v13; // x24
  unsigned __int64 v14; // x8
  __int128 v15; // q1
  __int128 v16; // q2
  float *v17; // x8
  float v18; // t1
  unsigned __int64 v19; // x9
  __int128 v20; // q1
  __int128 v21; // q2
  float *v22; // x9
  float v23; // t1
  __int128 v24; // q1
  __int128 v25; // q2
  __int128 v26; // q1
  __int128 v27; // q2
  unsigned __int64 v28; // x8
  float *v29; // x8
  float v30; // t1
  float v31; // s0
  float v32; // s1
  __int128 v33; // q1
  __int128 v34; // q2
  __int128 v35; // q1
  __int128 v36; // q2
  __int128 v37; // q1
  __int128 v38; // q2
  __int128 v39; // q1
  __int128 v40; // q2
  __int128 v41; // q1
  __int128 v42; // q2
  float v43; // s0
  float v44; // s1
  float *v45; // x8
  __int64 v46; // x9
  float v47; // s2
  __int128 v48; // q1
  __int128 v49; // q2
  __int64 v50; // x23
  float v51; // s0
  unsigned __int64 v52; // x9
  float v53; // s1
  float v54; // s1
  __int128 v55; // q1
  __int128 v56; // q2
  __int128 v57; // q1
  __int128 v58; // q2
  bool v59; // w24
  float *v60; // x8
  __int128 v61; // q1
  __int128 v62; // q2
  float *j; // x9
  float v64; // s0
  float v65; // s1
  float v66; // s1
  __int128 v67; // q1
  __int128 v68; // q2
  __int128 v69; // q1
  __int128 v70; // q2
  float v71; // s2
  float v72; // s1
  float v73; // s0
  unsigned __int64 v74; // x8
  __int128 *v75; // x9
  __int128 v76; // q1
  __int128 v77; // q2
  __int128 v78; // q0
  __int128 v79; // q1
  __int128 v80; // q2
  __int128 v81; // q2
  __int128 v82; // q3
  __int128 v83; // q1
  __int128 v84; // q2
  __int128 v85; // q2
  __int128 v86; // q3
  __int128 v87; // q1
  __int128 v88; // q2
  unsigned __int64 v89; // x10
  __int64 i; // x9
  __int64 v91; // x11
  float v92; // s1
  float v93; // s0
  __int128 v94; // q1
  __int128 v95; // q2
  int v96; // w10
  __int64 v97; // x11
  __int64 v98; // x12
  __int128 v99; // q2
  __int128 v100; // q3
  float v101; // s0
  float v102; // s1
  __int128 *v103; // x8
  __int128 v104; // q1
  __int128 v105; // q2
  __int128 v106; // q0
  __int128 v107; // q1
  __int128 v108; // q2
  __int128 *v109; // x22
  __int128 *v110; // x23
  __int128 v111; // q1
  __int128 v112; // q2
  __int128 v113; // q1
  __int128 v114; // q2
  __int128 v115; // q1
  __int128 v116; // q2
  __int128 v117; // q1
  __int128 v118; // q2
  __int128 v119; // q1
  __int128 v120; // q2
  __int128 v121; // q1
  __int128 v122; // q2
  __int128 v123; // q1
  __int128 v124; // q2
  __int128 v125; // q1
  __int128 v126; // q2
  __int128 v127; // [xsp+10h] [xbp-600h]
  __int128 v128; // [xsp+20h] [xbp-5F0h]
  __int128 v129; // [xsp+30h] [xbp-5E0h]
  __int128 v130; // [xsp+40h] [xbp-5D0h]
  __int128 v131; // [xsp+50h] [xbp-5C0h]
  __int128 v132; // [xsp+60h] [xbp-5B0h]
  __int128 v133; // [xsp+70h] [xbp-5A0h]
  __int128 v134; // [xsp+80h] [xbp-590h]
  __int128 v135; // [xsp+90h] [xbp-580h]
  __int128 v136; // [xsp+A0h] [xbp-570h]
  __int128 v137; // [xsp+B0h] [xbp-560h]
  __int128 v138; // [xsp+C0h] [xbp-550h]
  __int128 v139; // [xsp+D0h] [xbp-540h]
  __int128 v140; // [xsp+E0h] [xbp-530h]
  __int128 v141; // [xsp+F0h] [xbp-520h]
  __int128 v142; // [xsp+100h] [xbp-510h]
  __int128 v143; // [xsp+110h] [xbp-500h]
  __int128 v144; // [xsp+120h] [xbp-4F0h]
  __int128 v145; // [xsp+130h] [xbp-4E0h]
  __int128 v146; // [xsp+140h] [xbp-4D0h]
  __int128 v147; // [xsp+150h] [xbp-4C0h]
  __int128 v148; // [xsp+160h] [xbp-4B0h]
  __int128 v149; // [xsp+170h] [xbp-4A0h]
  __int128 v150; // [xsp+180h] [xbp-490h]
  __int128 v151; // [xsp+190h] [xbp-480h]
  __int128 v152; // [xsp+1A0h] [xbp-470h]
  __int128 v153; // [xsp+1B0h] [xbp-460h]
  __int128 v154; // [xsp+1C0h] [xbp-450h]
  __int128 v155; // [xsp+1D0h] [xbp-440h]
  __int128 v156; // [xsp+1E0h] [xbp-430h]
  __int128 v157; // [xsp+1F0h] [xbp-420h]
  __int64 v158; // [xsp+210h] [xbp-400h]
  __int128 v159; // [xsp+220h] [xbp-3F0h]
  __int128 v160; // [xsp+230h] [xbp-3E0h]
  __int128 v161; // [xsp+240h] [xbp-3D0h]
  __int128 v162; // [xsp+250h] [xbp-3C0h]
  __int128 v163; // [xsp+260h] [xbp-3B0h]
  __int128 v164; // [xsp+270h] [xbp-3A0h]
  __int128 v165; // [xsp+280h] [xbp-390h]
  __int128 v166; // [xsp+290h] [xbp-380h]
  __int128 v167; // [xsp+2A0h] [xbp-370h]
  __int128 v168; // [xsp+2B0h] [xbp-360h]
  __int128 v169; // [xsp+2C0h] [xbp-350h]
  __int128 v170; // [xsp+2D0h] [xbp-340h]
  __int128 v171; // [xsp+2E0h] [xbp-330h]
  __int128 v172; // [xsp+2F0h] [xbp-320h]
  __int128 v173; // [xsp+300h] [xbp-310h]
  __int128 v174; // [xsp+310h] [xbp-300h]
  __int128 v175; // [xsp+320h] [xbp-2F0h]
  __int128 v176; // [xsp+330h] [xbp-2E0h]
  __int128 v177; // [xsp+340h] [xbp-2D0h]
  __int128 v178; // [xsp+350h] [xbp-2C0h]
  __int128 v179; // [xsp+360h] [xbp-2B0h]
  __int128 v180; // [xsp+370h] [xbp-2A0h]
  __int128 v181; // [xsp+380h] [xbp-290h]
  __int128 v182; // [xsp+390h] [xbp-280h]
  __int128 v183; // [xsp+3A0h] [xbp-270h]
  __int128 v184; // [xsp+3B0h] [xbp-260h]
  __int128 v185; // [xsp+3C0h] [xbp-250h]
  __int128 v186; // [xsp+3D0h] [xbp-240h]
  __int128 v187; // [xsp+3E0h] [xbp-230h]
  __int128 v188; // [xsp+3F0h] [xbp-220h]
  __int128 v189; // [xsp+400h] [xbp-210h]
  __int128 v190; // [xsp+410h] [xbp-200h]
  __int128 v191; // [xsp+420h] [xbp-1F0h]
  __int128 v192; // [xsp+430h] [xbp-1E0h]
  __int128 v193; // [xsp+440h] [xbp-1D0h]
  __int128 v194; // [xsp+450h] [xbp-1C0h]
  __int128 v195; // [xsp+460h] [xbp-1B0h]
  __int128 v196; // [xsp+470h] [xbp-1A0h]
  __int128 v197; // [xsp+480h] [xbp-190h]
  __int128 v198; // [xsp+490h] [xbp-180h]
  __int128 v199; // [xsp+4A0h] [xbp-170h]
  __int128 v200; // [xsp+4B0h] [xbp-160h]
  __int128 v201; // [xsp+4C0h] [xbp-150h]
  __int128 v202; // [xsp+4D0h] [xbp-140h]
  __int128 v203; // [xsp+4E0h] [xbp-130h]
  __int128 v204; // [xsp+4F0h] [xbp-120h]
  __int128 v205; // [xsp+500h] [xbp-110h]
  __int128 v206; // [xsp+510h] [xbp-100h]
  __int128 v207; // [xsp+520h] [xbp-F0h]
  __int128 v208; // [xsp+530h] [xbp-E0h]
  __int128 v209; // [xsp+540h] [xbp-D0h]
  __int128 v210; // [xsp+550h] [xbp-C0h]
  __int128 v211; // [xsp+560h] [xbp-B0h]
  __int128 v212; // [xsp+570h] [xbp-A0h]
  __int128 v213; // [xsp+580h] [xbp-90h]
  __int128 v214; // [xsp+590h] [xbp-80h]
  __int128 v215; // [xsp+5A0h] [xbp-70h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 48);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    v3 = v5;
    switch ( 0xAAAAAAAAAAAAAAABLL * ((a2 - v5) >> 4) )
    {
      case 0uLL:
      case 1uLL:
        return result;
      case 2uLL:
        if ( *(a2 - 44) < *(v5 + 4) )
        {
          v128 = *(v5 + 16);
          v129 = *(v5 + 32);
          v127 = *v5;
          v69 = *(a2 - 32);
          v70 = *(a2 - 16);
          *v5 = *(a2 - 48);
          *(v5 + 16) = v69;
          *(v5 + 32) = v70;
          *(a2 - 48) = v127;
          *(a2 - 32) = v128;
          *(a2 - 16) = v129;
        }
        return result;
      case 3uLL:
        v101 = *(v5 + 52);
        v102 = *(a2 - 44);
        v103 = (v5 + 48);
        if ( v101 >= *(v5 + 4) )
        {
          if ( v102 < v101 )
          {
            v143 = *(v5 + 64);
            v144 = *(v5 + 80);
            v142 = *v103;
            v119 = *(a2 - 32);
            v120 = *(a2 - 16);
            *v103 = *v4;
            *(v5 + 64) = v119;
            *(v5 + 80) = v120;
            *v4 = v142;
            *(a2 - 32) = v143;
            *(a2 - 16) = v144;
            if ( *(v5 + 52) < *(v5 + 4) )
            {
              v140 = *(v5 + 16);
              v141 = *(v5 + 32);
              v139 = *v5;
              v121 = *(v5 + 64);
              v122 = *(v5 + 80);
              *v5 = *v103;
              *(v5 + 16) = v121;
              *(v5 + 32) = v122;
              *v103 = v139;
              *(v5 + 64) = v140;
              *(v5 + 80) = v141;
            }
          }
        }
        else
        {
          if ( v102 < v101 )
          {
            v137 = *(v5 + 16);
            v138 = *(v5 + 32);
            v136 = *v5;
            v104 = *(a2 - 32);
            v105 = *(a2 - 16);
            *v5 = *v4;
            *(v5 + 16) = v104;
            *(v5 + 32) = v105;
            v106 = v136;
            v107 = v137;
            v108 = v138;
            goto LABEL_103;
          }
          v134 = *(v5 + 16);
          v135 = *(v5 + 32);
          v133 = *v5;
          v123 = *(v5 + 64);
          v124 = *(v5 + 80);
          *v5 = *v103;
          *(v5 + 16) = v123;
          *(v5 + 32) = v124;
          *v103 = v133;
          *(v5 + 64) = v134;
          *(v5 + 80) = v135;
          if ( *(a2 - 44) < *(v5 + 52) )
          {
            v131 = *(v5 + 64);
            v132 = *(v5 + 80);
            v130 = *v103;
            v125 = *(a2 - 32);
            v126 = *(a2 - 16);
            *v103 = *v4;
            *(v5 + 64) = v125;
            *(v5 + 80) = v126;
            v106 = v130;
            v107 = v131;
            v108 = v132;
            goto LABEL_103;
          }
        }
        return result;
      case 4uLL:
        return std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                 v5,
                 (v5 + 48),
                 (v5 + 96),
                 (a2 - 48));
      case 5uLL:
        v4 = (v5 + 48);
        v109 = (v5 + 96);
        v110 = (v3 + 144);
        result = std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                   v3,
                   (v3 + 48),
                   (v3 + 96),
                   (v3 + 144));
        if ( *(a2 - 44) < *(v3 + 148) )
        {
          v155 = *(v3 + 160);
          v156 = *(v3 + 176);
          v154 = *v110;
          v111 = *(a2 - 32);
          v112 = *(a2 - 16);
          *v110 = *(a2 - 48);
          *(v3 + 160) = v111;
          *(v3 + 176) = v112;
          *(a2 - 48) = v154;
          *(a2 - 32) = v155;
          *(a2 - 16) = v156;
          if ( *(v3 + 148) < *(v3 + 100) )
          {
            v152 = *(v3 + 112);
            v153 = *(v3 + 128);
            v151 = *v109;
            v113 = *(v3 + 160);
            v114 = *(v3 + 176);
            *v109 = *v110;
            *(v3 + 112) = v113;
            *(v3 + 128) = v114;
            *v110 = v151;
            *(v3 + 160) = v152;
            *(v3 + 176) = v153;
            if ( *(v3 + 100) < *(v3 + 52) )
            {
              v149 = *(v3 + 64);
              v150 = *(v3 + 80);
              v148 = *v4;
              v115 = *(v3 + 112);
              v116 = *(v3 + 128);
              *v4 = *v109;
              *(v3 + 64) = v115;
              *(v3 + 80) = v116;
              *v109 = v148;
              *(v3 + 112) = v149;
              *(v3 + 128) = v150;
              if ( *(v3 + 52) < *(v3 + 4) )
              {
                v146 = *(v3 + 16);
                v147 = *(v3 + 32);
                v145 = *v3;
                v117 = *(v3 + 64);
                v118 = *(v3 + 80);
                *v3 = *v4;
                *(v3 + 16) = v117;
                *(v3 + 32) = v118;
                v106 = v145;
                v107 = v146;
                v108 = v147;
LABEL_103:
                *v4 = v106;
                *(v4 + 1) = v107;
                *(v4 + 2) = v108;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 1487 )
        {
          v71 = *(v5 + 52);
          v72 = *(v5 + 4);
          v73 = *(v5 + 100);
          v74 = v5 + 96;
          v75 = (v5 + 48);
          if ( v71 >= v72 )
          {
            if ( v73 < v71 )
            {
              v172 = *(v5 + 64);
              v173 = *(v5 + 80);
              v171 = *v75;
              v81 = *(v5 + 112);
              v82 = *(v5 + 128);
              *v75 = *v74;
              *(v5 + 64) = v81;
              *(v5 + 80) = v82;
              *v74 = v171;
              *(v5 + 112) = v172;
              *(v5 + 128) = v173;
              if ( *(v5 + 52) < v72 )
              {
                v169 = *(v5 + 16);
                v170 = *(v5 + 32);
                v168 = *v5;
                v83 = *(v5 + 64);
                v84 = *(v5 + 80);
                *v5 = *v75;
                *(v5 + 16) = v83;
                *(v5 + 32) = v84;
                *v75 = v168;
                *(v5 + 64) = v169;
                *(v5 + 80) = v170;
              }
            }
            goto LABEL_79;
          }
          if ( v73 >= v71 )
          {
            v163 = *(v5 + 16);
            v164 = *(v5 + 32);
            v162 = *v5;
            v85 = *(v5 + 64);
            v86 = *(v5 + 80);
            *v5 = *v75;
            *(v5 + 16) = v85;
            *(v5 + 32) = v86;
            *v75 = v162;
            *(v5 + 64) = v163;
            *(v5 + 80) = v164;
            if ( v73 >= *(v5 + 52) )
            {
LABEL_79:
              v89 = v5 + 144;
              if ( v5 + 144 == a2 )
                return result;
              for ( i = 0; ; i += 48 )
              {
                v92 = *(v74 + 4);
                v93 = *(v89 + 4);
                v74 = v89;
                if ( v93 < v92 )
                {
                  v94 = *(v89 + 24);
                  v95 = *(v89 + 8);
                  v96 = *v89;
                  v158 = *(v74 + 40);
                  v97 = i;
                  v157 = v95;
                  do
                  {
                    v98 = v5 + v97;
                    v99 = *(v5 + v97 + 112);
                    v100 = *(v5 + v97 + 128);
                    *(v98 + 144) = *(v5 + v97 + 96);
                    *(v98 + 160) = v99;
                    *(v98 + 176) = v100;
                    if ( v97 == -96 )
                    {
                      v91 = v5;
                      goto LABEL_82;
                    }
                    v97 -= 48;
                  }
                  while ( v93 < *(v98 + 52) );
                  v91 = v5 + v97 + 144;
LABEL_82:
                  *v91 = v96;
                  *(v91 + 4) = v93;
                  *(v91 + 40) = v158;
                  *(v91 + 24) = v94;
                  *(v91 + 8) = v157;
                }
                v89 = v74 + 48;
                if ( v74 + 48 == a2 )
                  return result;
              }
            }
            v160 = *(v5 + 64);
            v161 = *(v5 + 80);
            v159 = *v75;
            v87 = *(v5 + 112);
            v88 = *(v5 + 128);
            *v75 = *v74;
            *(v5 + 64) = v87;
            *(v5 + 80) = v88;
            v78 = v159;
            v79 = v160;
            v80 = v161;
          }
          else
          {
            v166 = *(v5 + 16);
            v167 = *(v5 + 32);
            v165 = *v5;
            v76 = *(v5 + 112);
            v77 = *(v5 + 128);
            *v5 = *v74;
            *(v5 + 16) = v76;
            *(v5 + 32) = v77;
            v78 = v165;
            v79 = v166;
            v80 = v167;
          }
          *v74 = v78;
          *(v5 + 112) = v79;
          *(v5 + 128) = v80;
          goto LABEL_79;
        }
        v7 = (v6 * 0xAAAAAAAAAAAAAAABLL) >> 64;
        v8 = v6 / 0x60uLL;
        v9 = (v5 + 48 * (v6 / 0x60uLL));
        if ( v6 >= 47953 )
        {
          v10 = v6 / 0xC0uLL;
          v11 = 12 * (v6 / 0xC0uLL);
          v12 = (v3 + v11 * 4);
          v13 = &v9[v11];
          result = std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                     v3,
                     (v3 + v11 * 4),
                     (v3 + 48 * (v7 >> 6)),
                     &v9[v11]);
          if ( *(a2 - 44) < v13[1] )
          {
            v14 = v3 + 48 * v8;
            v184 = *(v13 + 1);
            v185 = *(v13 + 2);
            v183 = *v13;
            v15 = *(a2 - 32);
            v16 = *(a2 - 16);
            *v13 = *v4;
            *(v13 + 1) = v15;
            *(v13 + 2) = v16;
            *v4 = v183;
            *(a2 - 32) = v184;
            *(a2 - 16) = v185;
            v18 = *(v14 + 4);
            v17 = (v14 + 4);
            if ( v13[1] >= v18 )
            {
              result = (result + 1);
            }
            else
            {
              v19 = v3 + 48 * v10;
              v181 = *(v9 + 1);
              v182 = *(v9 + 2);
              v180 = *v9;
              v20 = *(v13 + 1);
              v21 = *(v13 + 2);
              *v9 = *v13;
              *(v9 + 1) = v20;
              *(v9 + 2) = v21;
              *v13 = v180;
              *(v13 + 1) = v181;
              *(v13 + 2) = v182;
              v23 = *(v19 + 4);
              v22 = (v19 + 4);
              if ( *v17 >= v23 )
              {
                result = (result + 2);
              }
              else
              {
                v178 = v12[1];
                v179 = v12[2];
                v177 = *v12;
                v24 = *(v9 + 1);
                v25 = *(v9 + 2);
                *v12 = *v9;
                v12[1] = v24;
                v12[2] = v25;
                *v9 = v177;
                *(v9 + 1) = v178;
                *(v9 + 2) = v179;
                if ( *v22 >= *(v3 + 4) )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v175 = *(v3 + 16);
                  v176 = *(v3 + 32);
                  v174 = *v3;
                  v26 = v12[1];
                  v27 = v12[2];
                  *v3 = *v12;
                  *(v3 + 16) = v26;
                  *(v3 + 32) = v27;
                  *v12 = v174;
                  v12[1] = v175;
                  v12[2] = v176;
                }
              }
            }
          }
          goto LABEL_25;
        }
        v28 = v3 + 48 * v8;
        v30 = *(v28 + 4);
        v29 = (v28 + 4);
        v31 = v30;
        v32 = *(a2 - 44);
        if ( v30 >= *(v3 + 4) )
        {
          if ( v32 >= v31 )
          {
            result = 0;
            goto LABEL_25;
          }
          v200 = *(v9 + 2);
          v199 = *(v9 + 1);
          v198 = *v9;
          v35 = *(a2 - 32);
          v36 = *(a2 - 16);
          *v9 = *v4;
          *(v9 + 1) = v35;
          *(v9 + 2) = v36;
          *v4 = v198;
          *(a2 - 32) = v199;
          *(a2 - 16) = v200;
          if ( *v29 < *(v3 + 4) )
          {
            v197 = *(v3 + 32);
            v196 = *(v3 + 16);
            v195 = *v3;
            v37 = *(v9 + 1);
            v38 = *(v9 + 2);
            *v3 = *v9;
            *(v3 + 16) = v37;
            *(v3 + 32) = v38;
            *v9 = v195;
            *(v9 + 1) = v196;
            *(v9 + 2) = v197;
LABEL_20:
            result = 2;
            goto LABEL_25;
          }
LABEL_22:
          result = 1;
          goto LABEL_25;
        }
        if ( v32 >= v31 )
        {
          v191 = *(v3 + 32);
          v190 = *(v3 + 16);
          v189 = *v3;
          v39 = *(v9 + 1);
          v40 = *(v9 + 2);
          *v3 = *v9;
          *(v3 + 16) = v39;
          *(v3 + 32) = v40;
          *v9 = v189;
          *(v9 + 1) = v190;
          *(v9 + 2) = v191;
          if ( *(a2 - 44) < *v29 )
          {
            v187 = *(v9 + 1);
            v188 = *(v9 + 2);
            v186 = *v9;
            v41 = *(a2 - 32);
            v42 = *(a2 - 16);
            *v9 = *v4;
            *(v9 + 1) = v41;
            *(v9 + 2) = v42;
            *v4 = v186;
            *(a2 - 32) = v187;
            *(a2 - 16) = v188;
            goto LABEL_20;
          }
          goto LABEL_22;
        }
        result = 1;
        v194 = *(v3 + 32);
        v193 = *(v3 + 16);
        v192 = *v3;
        v33 = *(a2 - 32);
        v34 = *(a2 - 16);
        *v3 = *v4;
        *(v3 + 16) = v33;
        *(v3 + 32) = v34;
        *v4 = v192;
        *(a2 - 32) = v193;
        *(a2 - 16) = v194;
LABEL_25:
        v43 = *(v3 + 4);
        v44 = *(v3 + 48 * v8 + 4);
        if ( v43 < v44 )
        {
          v45 = (a2 - 48);
          goto LABEL_31;
        }
        v46 = a2 - 96;
        while ( v3 != v46 )
        {
          v47 = *(v46 + 4);
          v46 -= 48;
          if ( v47 < v44 )
          {
            v45 = (v46 + 48);
            LODWORD(result) = result + 1;
            v208 = *(v3 + 16);
            v209 = *(v3 + 32);
            v207 = *v3;
            v48 = *(v46 + 64);
            v49 = *(v46 + 80);
            *v3 = *(v46 + 48);
            *(v3 + 16) = v48;
            *(v3 + 32) = v49;
            *(v46 + 48) = v207;
            *(v46 + 64) = v208;
            *(v46 + 80) = v209;
LABEL_31:
            v50 = v3 + 48;
            if ( v3 + 48 < v45 )
            {
              while ( 1 )
              {
                v51 = v9[1];
                v52 = v50 - 48;
                do
                {
                  v53 = *(v52 + 52);
                  v52 += 48LL;
                }
                while ( v53 < v51 );
                v50 = v52 + 48;
                do
                {
                  v54 = *(v45 - 11);
                  v45 -= 12;
                }
                while ( v54 >= v51 );
                if ( v52 > v45 )
                  break;
                LODWORD(result) = result + 1;
                v206 = *(v52 + 32);
                v205 = *(v52 + 16);
                v204 = *v52;
                v55 = *(v45 + 1);
                v56 = *(v45 + 2);
                if ( v9 == v52 )
                  v9 = v45;
                *v52 = *v45;
                *(v52 + 16) = v55;
                *(v52 + 32) = v56;
                *(v45 + 2) = v206;
                *v45 = v204;
                *(v45 + 1) = v205;
              }
              v50 = v52;
            }
            if ( v50 != v9 && v9[1] < *(v50 + 4) )
            {
              LODWORD(result) = result + 1;
              v203 = *(v50 + 32);
              v202 = *(v50 + 16);
              v201 = *v50;
              v57 = *(v9 + 1);
              v58 = *(v9 + 2);
              *v50 = *v9;
              *(v50 + 16) = v57;
              *(v50 + 32) = v58;
              *v9 = v201;
              *(v9 + 1) = v202;
              *(v9 + 2) = v203;
            }
            if ( result )
            {
LABEL_47:
              if ( (0xAAAAAAAAAAAAAAABLL * ((v50 - v3) >> 4)) < (0xAAAAAAAAAAAAAAABLL * ((a2 - v50) >> 4)) )
              {
                result = std::__sort<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                           v3,
                           v50);
                v5 = v50 + 48;
                goto LABEL_3;
              }
              result = std::__sort<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                         v50 + 48,
                         a2);
              a2 = v50;
              goto LABEL_2;
            }
            v5 = v50 + 48;
            v59 = std::__insertion_sort_incomplete<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                    v3,
                    v50);
            result = std::__insertion_sort_incomplete<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
                       v50 + 48,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v59 )
                goto LABEL_3;
              goto LABEL_47;
            }
            a2 = v50;
            if ( !v59 )
              goto LABEL_2;
            return result;
          }
        }
        v60 = (v3 + 48);
        if ( v43 >= *(a2 - 44) )
        {
          if ( v60 == v4 )
            return result;
          v60 = (v3 + 96);
          while ( v43 >= *(v60 - 11) )
          {
            v60 += 12;
            if ( a2 == v60 )
              return result;
          }
          v214 = *(v60 - 2);
          v215 = *(v60 - 1);
          v213 = *(v60 - 3);
          v61 = *(a2 - 32);
          v62 = *(a2 - 16);
          *(v60 - 3) = *v4;
          *(v60 - 2) = v61;
          *(v60 - 1) = v62;
          *v4 = v213;
          *(a2 - 32) = v214;
          *(a2 - 16) = v215;
        }
        if ( v60 != v4 )
        {
          for ( j = (a2 - 48); ; *(j + 2) = v212 )
          {
            v64 = *(v3 + 4);
            v5 = (v60 - 12);
            do
            {
              v65 = *(v5 + 52);
              v5 += 48LL;
            }
            while ( v64 >= v65 );
            v60 = (v5 + 48);
            do
            {
              v66 = *(j - 11);
              j -= 12;
            }
            while ( v64 < v66 );
            if ( v5 >= j )
              break;
            v211 = *(v5 + 16);
            v212 = *(v5 + 32);
            v210 = *v5;
            v67 = *(j + 1);
            v68 = *(j + 2);
            *v5 = *j;
            *(v5 + 16) = v67;
            *(v5 + 32) = v68;
            *j = v210;
            *(j + 1) = v211;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000003B1AC0) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,scTaskQueue::createRunThread(char const*)::$_1>>(
        void *a1)
{
  pthread_key_t *v2; // x0
  _QWORD *v3; // x1
  std::__thread_struct *v4; // x20

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  (*(**(a1 + 1) + 8LL))(*(a1 + 1));
  if ( a1 )
  {
    if ( (*(a1 + 16) & 1) != 0 )
      ___ZdlPv(*(a1 + 4));
    v4 = *a1;
    *a1 = 0;
    if ( v4 )
    {
      ___ZNSt6__ndk115__thread_structD1Ev(v4);
      ___ZdlPv(v4);
    }
    ___ZdlPv(a1);
  }
  return 0;
}

//----- (00000000003FCFB4) ----------------------------------------------------
__int64 __fastcall std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        int *a1,
        int *a2,
        int *a3)
{
  char v6; // w22
  char v7; // w0
  int v8; // w9
  int v10; // w9
  int v11; // w9
  int v12; // w9
  int v13; // w9
  int v14[4]; // [xsp+8h] [xbp-88h] BYREF
  int v15[4]; // [xsp+18h] [xbp-78h] BYREF
  int v16[4]; // [xsp+28h] [xbp-68h] BYREF
  int v17[4]; // [xsp+38h] [xbp-58h] BYREF
  int v18[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v19; // [xsp+58h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = String::operator<(a2, a1);
  v7 = String::operator<(a3, a2);
  if ( (v6 & 1) != 0 )
  {
    if ( (v7 & 1) != 0 )
    {
      String::String(v16, a1);
      String::operator=(a1, a3);
      String::operator=(a3, v16);
      String::~String(v16);
      v8 = a1[4];
      a1[4] = a3[4];
      a3[4] = v8;
      return 1;
    }
    String::String(v17, a1);
    String::operator=(a1, a2);
    String::operator=(a2, v17);
    String::~String(v17);
    v12 = a1[4];
    a1[4] = a2[4];
    a2[4] = v12;
    if ( (String::operator<(a3, a2) & 1) != 0 )
    {
      String::String(v18, a2);
      String::operator=(a2, a3);
      String::operator=(a3, v18);
      String::~String(v18);
      v13 = a2[4];
      a2[4] = a3[4];
      a3[4] = v13;
      return 2;
    }
  }
  else
  {
    if ( (v7 & 1) == 0 )
      return 0;
    String::String(v14, a2);
    String::operator=(a2, a3);
    String::operator=(a3, v14);
    String::~String(v14);
    v10 = a2[4];
    a2[4] = a3[4];
    a3[4] = v10;
    if ( (String::operator<(a2, a1) & 1) != 0 )
    {
      String::String(v15, a1);
      String::operator=(a1, a2);
      String::operator=(a2, v15);
      String::~String(v15);
      v11 = a1[4];
      a1[4] = a2[4];
      a2[4] = v11;
      return 2;
    }
  }
  return 1;
}

//----- (0000000000404430) ----------------------------------------------------
__int64 __fastcall std::__sort4<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int v8; // w0
  __int64 v9; // x24
  unsigned int v10; // w19
  int SortOrder; // w25
  __int64 v12; // x9
  __int64 v13; // x23
  int v14; // w24
  __int64 v15; // x9
  __int64 v16; // x22
  int v17; // w23
  __int64 v18; // x9

  v8 = std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(a1, a2, a3);
  v9 = *a3;
  v10 = v8;
  SortOrder = LogicPlayerThumbnailData::getSortOrder(*a4);
  if ( SortOrder < LogicPlayerThumbnailData::getSortOrder(v9) )
  {
    v12 = *a3;
    *a3 = *a4;
    *a4 = v12;
    v13 = *a2;
    v14 = LogicPlayerThumbnailData::getSortOrder(*a3);
    if ( v14 >= LogicPlayerThumbnailData::getSortOrder(v13) )
    {
      ++v10;
    }
    else
    {
      v15 = *a2;
      *a2 = *a3;
      *a3 = v15;
      v16 = *a1;
      v17 = LogicPlayerThumbnailData::getSortOrder(*a2);
      if ( v17 >= LogicPlayerThumbnailData::getSortOrder(v16) )
      {
        v10 += 2;
      }
      else
      {
        v18 = *a1;
        v10 += 3;
        *a1 = *a2;
        *a2 = v18;
      }
    }
  }
  return v10;
}

//----- (000000000041A488) ----------------------------------------------------
__int64 __fastcall std::__sort<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
        __int64 result,
        char *a2)
{
  _OWORD *v3; // x19
  char *v4; // x21
  char *v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  char *v9; // x22
  unsigned __int64 v10; // x8
  _OWORD *v11; // x23
  char *v12; // x24
  __int128 v13; // q1
  __int128 v14; // q1
  __int128 v15; // q1
  __int128 v16; // q1
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x9
  __int128 v19; // q1
  __int128 v20; // q1
  __int128 v21; // q1
  __int128 v22; // q1
  __int128 v23; // q1
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x8
  char *v26; // x8
  char *v27; // x10
  __int64 v28; // t1
  __int128 v29; // q1
  char *v30; // x23
  unsigned __int64 v31; // x10
  char *v32; // x9
  __int64 v33; // t1
  __int64 v34; // t1
  __int128 v35; // q1
  __int128 v36; // q1
  bool v37; // w24
  char *v38; // x8
  __int128 v39; // q1
  char *j; // x9
  unsigned __int64 v41; // x10
  __int64 v42; // t1
  __int64 v43; // t1
  __int128 v44; // q1
  char *v45; // x20
  __int64 v46; // t1
  __int128 v47; // q1
  __int128 v48; // q0
  __int128 v49; // q1
  _OWORD *v50; // x8
  __int64 v51; // x10
  _OWORD *v52; // x9
  __int64 v53; // x11
  unsigned __int64 v54; // x13
  unsigned __int64 v55; // x12
  __int128 v56; // q1
  __int128 v57; // q0
  __int128 v58; // q1
  __int128 v59; // q1
  __int128 v60; // q1
  __int128 v61; // q1
  __int128 v62; // q1
  _QWORD *v63; // x10
  __int64 i; // x9
  __int64 v65; // x11
  _OWORD *v66; // x11
  __int64 v67; // x10
  __int64 v68; // x11
  char *v69; // x12
  __int128 v70; // q1
  __int128 *v71; // x8
  __int64 v72; // t1
  unsigned __int64 v73; // x9
  unsigned __int64 v74; // x10
  __int128 v75; // q1
  _OWORD *v76; // x21
  _OWORD *v77; // x22
  _OWORD *v78; // x23
  char *v79; // x20
  __int64 v80; // t1
  __int128 v81; // q1
  __int128 v82; // q1
  __int128 v83; // q1
  __int128 v84; // q1
  __int128 v85; // q1
  __int128 v86; // q1
  __int128 v87; // q1
  __int128 v88; // q1
  __int128 v89; // [xsp+0h] [xbp-420h]
  __int128 v90; // [xsp+10h] [xbp-410h]
  __int128 v91; // [xsp+20h] [xbp-400h]
  __int128 v92; // [xsp+30h] [xbp-3F0h]
  __int128 v93; // [xsp+40h] [xbp-3E0h]
  __int128 v94; // [xsp+50h] [xbp-3D0h]
  __int128 v95; // [xsp+60h] [xbp-3C0h]
  __int128 v96; // [xsp+70h] [xbp-3B0h]
  __int128 v97; // [xsp+80h] [xbp-3A0h]
  __int128 v98; // [xsp+90h] [xbp-390h]
  __int128 v99; // [xsp+A0h] [xbp-380h]
  __int128 v100; // [xsp+B0h] [xbp-370h]
  __int128 v101; // [xsp+C0h] [xbp-360h]
  __int128 v102; // [xsp+D0h] [xbp-350h]
  __int128 v103; // [xsp+E0h] [xbp-340h]
  __int128 v104; // [xsp+F0h] [xbp-330h]
  __int128 v105; // [xsp+100h] [xbp-320h]
  __int128 v106; // [xsp+110h] [xbp-310h]
  __int128 v107; // [xsp+120h] [xbp-300h]
  __int128 v108; // [xsp+130h] [xbp-2F0h]
  __int128 v109; // [xsp+140h] [xbp-2E0h]
  __int128 v110; // [xsp+150h] [xbp-2D0h]
  __int128 v111; // [xsp+160h] [xbp-2C0h]
  __int128 v112; // [xsp+170h] [xbp-2B0h]
  __int128 v113; // [xsp+180h] [xbp-2A0h]
  __int128 v114; // [xsp+190h] [xbp-290h]
  __int128 v115; // [xsp+1A0h] [xbp-280h]
  __int128 v116; // [xsp+1B0h] [xbp-270h]
  __int128 v117; // [xsp+1C0h] [xbp-260h]
  __int128 v118; // [xsp+1D0h] [xbp-250h]
  __int128 v119; // [xsp+1E0h] [xbp-240h]
  __int128 v120; // [xsp+1F0h] [xbp-230h]
  __int128 v121; // [xsp+200h] [xbp-220h]
  __int128 v122; // [xsp+210h] [xbp-210h]
  __int128 v123; // [xsp+220h] [xbp-200h]
  __int128 v124; // [xsp+230h] [xbp-1F0h]
  __int128 v125; // [xsp+240h] [xbp-1E0h]
  __int128 v126; // [xsp+250h] [xbp-1D0h]
  __int128 v127; // [xsp+260h] [xbp-1C0h]
  __int128 v128; // [xsp+270h] [xbp-1B0h]
  __int128 v129; // [xsp+280h] [xbp-1A0h]
  __int128 v130; // [xsp+290h] [xbp-190h]
  __int128 v131; // [xsp+2A0h] [xbp-180h]
  __int128 v132; // [xsp+2B0h] [xbp-170h]
  __int128 v133; // [xsp+2C0h] [xbp-160h]
  __int128 v134; // [xsp+2D0h] [xbp-150h]
  __int128 v135; // [xsp+2E0h] [xbp-140h]
  __int128 v136; // [xsp+2F0h] [xbp-130h]
  __int128 v137; // [xsp+300h] [xbp-120h]
  __int128 v138; // [xsp+310h] [xbp-110h]
  __int128 v139; // [xsp+320h] [xbp-100h]
  __int128 v140; // [xsp+330h] [xbp-F0h]
  __int128 v141; // [xsp+340h] [xbp-E0h]
  __int128 v142; // [xsp+350h] [xbp-D0h]
  __int128 v143; // [xsp+360h] [xbp-C0h]
  __int128 v144; // [xsp+370h] [xbp-B0h]
  __int128 v145; // [xsp+380h] [xbp-A0h]
  __int128 v146; // [xsp+390h] [xbp-90h]
  __int128 v147; // [xsp+3A0h] [xbp-80h]
  __int64 v148; // [xsp+3B0h] [xbp-70h]

  v3 = result;
  _ReadStatusReg(TPIDR_EL0);
LABEL_2:
  v4 = a2 - 32;
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    v7 = (a2 - v5) >> 5;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v46 = *(a2 - 4);
        v45 = a2 - 32;
        if ( *(v46 + 264) < *(*v5 + 264LL) )
        {
          v89 = *v5;
          v90 = *(v5 + 1);
          v47 = *(v45 + 1);
          *v5 = *v45;
          *(v5 + 1) = v47;
          v48 = v89;
          v49 = v90;
          goto LABEL_106;
        }
        return result;
      case 3LL:
        v71 = (v5 + 32);
        v72 = *(a2 - 4);
        v45 = a2 - 32;
        v73 = *(*(v5 + 4) + 264LL);
        v74 = *(v72 + 264);
        if ( v73 >= *(*v5 + 264LL) )
        {
          if ( v74 < v73 )
          {
            v99 = *v71;
            v100 = *(v5 + 3);
            v85 = *(v45 + 1);
            *v71 = *v45;
            *(v5 + 3) = v85;
            *v45 = v99;
            *(v45 + 1) = v100;
            if ( *(*(v5 + 4) + 264LL) < *(*v5 + 264LL) )
            {
              v97 = *v5;
              v98 = *(v5 + 1);
              v86 = *(v5 + 3);
              *v5 = *v71;
              *(v5 + 1) = v86;
              *v71 = v97;
              *(v5 + 3) = v98;
            }
          }
        }
        else
        {
          if ( v74 >= v73 )
          {
            v93 = *v5;
            v94 = *(v5 + 1);
            v87 = *(v5 + 3);
            *v5 = *v71;
            *(v5 + 1) = v87;
            *v71 = v93;
            *(v5 + 3) = v94;
            if ( *(*v45 + 264LL) >= *(*(v5 + 4) + 264LL) )
              return result;
            v91 = *v71;
            v92 = *(v5 + 3);
            v88 = *(v45 + 1);
            *v71 = *v45;
            *(v5 + 3) = v88;
            v48 = v91;
            v49 = v92;
          }
          else
          {
            v95 = *v5;
            v96 = *(v5 + 1);
            v75 = *(v45 + 1);
            *v5 = *v45;
            *(v5 + 1) = v75;
            v48 = v95;
            v49 = v96;
          }
LABEL_106:
          *v45 = v48;
          *(v45 + 1) = v49;
        }
        return result;
      case 4LL:
        return std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                 v5,
                 v5 + 2,
                 v5 + 4,
                 a2 - 2);
      case 5LL:
        v76 = v5 + 32;
        v77 = v5 + 64;
        v78 = v3 + 6;
        result = std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                   v3,
                   v3 + 2,
                   v3 + 4,
                   v3 + 6);
        v80 = *(a2 - 4);
        v79 = a2 - 32;
        if ( *(v80 + 264) < *(*(v3 + 12) + 264LL) )
        {
          v107 = *v78;
          v108 = v3[7];
          v81 = *(v79 + 1);
          *v78 = *v79;
          v3[7] = v81;
          *v79 = v107;
          *(v79 + 1) = v108;
          if ( *(*v78 + 264LL) < *(*v77 + 264LL) )
          {
            v105 = *v77;
            v106 = v3[5];
            v82 = v3[7];
            *v77 = *v78;
            v3[5] = v82;
            *v78 = v105;
            v3[7] = v106;
            if ( *(*v77 + 264LL) < *(*v76 + 264LL) )
            {
              v103 = *v76;
              v104 = v3[3];
              v83 = v3[5];
              *v76 = *v77;
              v3[3] = v83;
              *v77 = v103;
              v3[5] = v104;
              if ( *(*(v3 + 4) + 264LL) < *(*v3 + 264LL) )
              {
                v101 = *v3;
                v102 = v3[1];
                v84 = v3[3];
                *v3 = *v76;
                v3[1] = v84;
                *v76 = v101;
                v3[3] = v102;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 991 )
        {
          v50 = v5 + 64;
          v51 = *(v5 + 8);
          v52 = v5 + 32;
          v53 = *v5;
          v54 = *(v51 + 264);
          v55 = *(*(v5 + 4) + 264LL);
          if ( v55 >= *(*v5 + 264LL) )
          {
            if ( v54 < v55 )
            {
              v117 = *v52;
              v118 = *(v5 + 3);
              v59 = *(v5 + 5);
              *v52 = *v50;
              *(v5 + 3) = v59;
              *v50 = v117;
              *(v5 + 5) = v118;
              if ( *(*v52 + 264LL) < *(v53 + 264) )
              {
                v115 = *v5;
                v116 = *(v5 + 1);
                v60 = *(v5 + 3);
                *v5 = *v52;
                *(v5 + 1) = v60;
                *v52 = v115;
                *(v5 + 3) = v116;
              }
            }
            goto LABEL_82;
          }
          if ( v54 >= v55 )
          {
            v111 = *v5;
            v112 = *(v5 + 1);
            v61 = *(v5 + 3);
            *v5 = *v52;
            *(v5 + 1) = v61;
            *v52 = v111;
            *(v5 + 3) = v112;
            if ( *(v51 + 264) >= *(*(v5 + 4) + 264LL) )
            {
LABEL_82:
              v63 = v5 + 96;
              if ( v5 + 96 == a2 )
                return result;
              for ( i = 0; ; i += 32 )
              {
                v66 = v50;
                v50 = v63;
                v67 = *v63;
                if ( *(v67 + 264) < *(*v66 + 264LL) )
                {
                  v148 = *(v50 + 3);
                  v68 = i;
                  v147 = *(v50 + 8);
                  do
                  {
                    v69 = &v5[v68];
                    v70 = *&v5[v68 + 80];
                    *(v69 + 6) = *&v5[v68 + 64];
                    *(v69 + 7) = v70;
                    if ( v68 == -64 )
                    {
                      v65 = v5;
                      goto LABEL_85;
                    }
                    v68 -= 32;
                  }
                  while ( *(v67 + 264) < *(*(v69 + 4) + 264LL) );
                  v65 = &v5[v68 + 96];
LABEL_85:
                  *v65 = v67;
                  *(v65 + 24) = v148;
                  *(v65 + 8) = v147;
                }
                v63 = v50 + 2;
                if ( v50 + 2 == a2 )
                  return result;
              }
            }
            v109 = *v52;
            v110 = *(v5 + 3);
            v62 = *(v5 + 5);
            *v52 = *v50;
            *(v5 + 3) = v62;
            v57 = v109;
            v58 = v110;
          }
          else
          {
            v113 = *v5;
            v114 = *(v5 + 1);
            v56 = *(v5 + 5);
            *v5 = *v50;
            *(v5 + 1) = v56;
            v57 = v113;
            v58 = v114;
          }
          *v50 = v57;
          *(v5 + 5) = v58;
          goto LABEL_82;
        }
        if ( v7 >= 0 )
          v8 = (a2 - v5) >> 5;
        else
          v8 = v7 + 1;
        v9 = &v5[(16 * v8) & 0xFFFFFFFFFFFFFFE0LL];
        if ( v6 >= 31969 )
        {
          v10 = (8 * (v7 + (v7 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFE0LL;
          v11 = (v3 + v10);
          v12 = &v9[v10];
          result = std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                     v3,
                     (v3 + v10),
                     (v3 + ((16 * v8) & 0xFFFFFFFFFFFFFFE0LL)),
                     &v9[v10]);
          if ( *(*v4 + 264LL) < *(*v12 + 264LL) )
          {
            v125 = *v12;
            v126 = *(v12 + 1);
            v13 = *(a2 - 1);
            *v12 = *v4;
            *(v12 + 1) = v13;
            *v4 = v125;
            *(a2 - 1) = v126;
            if ( *(*v12 + 264LL) >= *(*v9 + 264LL) )
            {
              result = (result + 1);
            }
            else
            {
              v123 = *v9;
              v124 = *(v9 + 1);
              v14 = *(v12 + 1);
              *v9 = *v12;
              *(v9 + 1) = v14;
              *v12 = v123;
              *(v12 + 1) = v124;
              if ( *(*v9 + 264LL) >= *(*v11 + 264LL) )
              {
                result = (result + 2);
              }
              else
              {
                v121 = *v11;
                v122 = v11[1];
                v15 = *(v9 + 1);
                *v11 = *v9;
                v11[1] = v15;
                *v9 = v121;
                *(v9 + 1) = v122;
                if ( *(*v11 + 264LL) >= *(*v3 + 264LL) )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v119 = *v3;
                  v120 = v3[1];
                  v16 = v11[1];
                  *v3 = *v11;
                  v3[1] = v16;
                  *v11 = v119;
                  v11[1] = v120;
                }
              }
            }
          }
          goto LABEL_28;
        }
        v17 = *(*v9 + 264LL);
        v18 = *(*v4 + 264LL);
        if ( v17 >= *(*v3 + 264LL) )
        {
          if ( v18 >= v17 )
          {
            result = 0;
            goto LABEL_28;
          }
          v135 = *v9;
          v136 = *(v9 + 1);
          v20 = *(a2 - 1);
          *v9 = *v4;
          *(v9 + 1) = v20;
          *v4 = v135;
          *(a2 - 1) = v136;
          if ( *(*v9 + 264LL) < *(*v3 + 264LL) )
          {
            v133 = *v3;
            v134 = v3[1];
            v21 = *(v9 + 1);
            *v3 = *v9;
            v3[1] = v21;
            *v9 = v133;
            *(v9 + 1) = v134;
LABEL_23:
            result = 2;
            goto LABEL_28;
          }
LABEL_25:
          result = 1;
          goto LABEL_28;
        }
        if ( v18 >= v17 )
        {
          v129 = *v3;
          v130 = v3[1];
          v22 = *(v9 + 1);
          *v3 = *v9;
          v3[1] = v22;
          *v9 = v129;
          *(v9 + 1) = v130;
          if ( *(*v4 + 264LL) < *(*v9 + 264LL) )
          {
            v127 = *v9;
            v128 = *(v9 + 1);
            v23 = *(a2 - 1);
            *v9 = *v4;
            *(v9 + 1) = v23;
            *v4 = v127;
            *(a2 - 1) = v128;
            goto LABEL_23;
          }
          goto LABEL_25;
        }
        result = 1;
        v131 = *v3;
        v132 = v3[1];
        v19 = *(a2 - 1);
        *v3 = *v4;
        v3[1] = v19;
        *v4 = v131;
        *(a2 - 1) = v132;
LABEL_28:
        v24 = *(*v3 + 264LL);
        v25 = *(*v9 + 264LL);
        if ( v24 < v25 )
        {
          v26 = a2 - 32;
          goto LABEL_34;
        }
        v27 = a2 - 64;
        while ( v3 != v27 )
        {
          v28 = *v27;
          v27 -= 32;
          if ( *(v28 + 264) < v25 )
          {
            v26 = v27 + 32;
            LODWORD(result) = result + 1;
            v141 = *v3;
            v142 = v3[1];
            v29 = *(v27 + 3);
            *v3 = *(v27 + 2);
            v3[1] = v29;
            *(v27 + 2) = v141;
            *(v27 + 3) = v142;
LABEL_34:
            v30 = (v3 + 2);
            if ( v3 + 2 < v26 )
            {
              while ( 1 )
              {
                v31 = *(*v9 + 264LL);
                v32 = v30 - 32;
                do
                {
                  v33 = *(v32 + 4);
                  v32 += 32;
                }
                while ( *(v33 + 264) < v31 );
                v30 = v32 + 32;
                do
                {
                  v34 = *(v26 - 4);
                  v26 -= 32;
                }
                while ( *(v34 + 264) >= v31 );
                if ( v32 > v26 )
                  break;
                LODWORD(result) = result + 1;
                if ( v9 == v32 )
                  v9 = v26;
                v139 = *v32;
                v140 = *(v32 + 1);
                v35 = *(v26 + 1);
                *v32 = *v26;
                *(v32 + 1) = v35;
                *v26 = v139;
                *(v26 + 1) = v140;
              }
              v30 = v32;
            }
            if ( v30 != v9 && *(*v9 + 264LL) < *(*v30 + 264LL) )
            {
              LODWORD(result) = result + 1;
              v137 = *v30;
              v138 = *(v30 + 1);
              v36 = *(v9 + 1);
              *v30 = *v9;
              *(v30 + 1) = v36;
              *v9 = v137;
              *(v9 + 1) = v138;
            }
            if ( result )
            {
LABEL_50:
              if ( v30 - v3 < a2 - v30 )
              {
                result = std::__sort<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                           v3,
                           v30);
                v5 = v30 + 32;
                goto LABEL_3;
              }
              result = std::__sort<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                         v30 + 32,
                         a2);
              a2 = v30;
              goto LABEL_2;
            }
            v5 = v30 + 32;
            v37 = std::__insertion_sort_incomplete<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                    v3,
                    v30);
            result = std::__insertion_sort_incomplete<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
                       v30 + 2,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v30;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = (v3 + 2);
        if ( v24 >= *(*v4 + 264LL) )
        {
          if ( v38 == v4 )
            return result;
          v38 = (v3 + 4);
          while ( v24 >= *(*(v38 - 4) + 264LL) )
          {
            v38 += 32;
            if ( a2 == v38 )
              return result;
          }
          v145 = *(v38 - 2);
          v146 = *(v38 - 1);
          v39 = *(a2 - 1);
          *(v38 - 2) = *v4;
          *(v38 - 1) = v39;
          *v4 = v145;
          *(a2 - 1) = v146;
        }
        if ( v38 != v4 )
        {
          for ( j = a2 - 32; ; *(j + 1) = v144 )
          {
            v5 = v38 - 32;
            v41 = *(*v3 + 264LL);
            do
            {
              v42 = *(v5 + 4);
              v5 += 32;
            }
            while ( v41 >= *(v42 + 264) );
            v38 = v5 + 32;
            do
            {
              v43 = *(j - 4);
              j -= 32;
            }
            while ( v41 < *(v43 + 264) );
            if ( v5 >= j )
              break;
            v143 = *v5;
            v144 = *(v5 + 1);
            v44 = *(j + 1);
            *v5 = *j;
            *(v5 + 1) = v44;
            *j = v143;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (000000000042A850) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
        _DWORD *a1,
        char *a2)
{
  __int64 v2; // x8
  char *v3; // x24
  _BOOL8 result; // x0
  __int64 v6; // x1
  __int64 v7; // x0
  int v8; // w8
  int v9; // w9
  int v10; // w8
  int v11; // w9
  _DWORD *v12; // x21
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x8
  __int64 v16; // x23
  int v17; // w22
  __int128 v18; // q0
  int v19; // w9
  __int128 v20; // q0
  __int64 v21; // x20
  char *v22; // x24
  int *v23; // x25
  char *v24; // [xsp+28h] [xbp-B8h]
  int v25[4]; // [xsp+30h] [xbp-B0h] BYREF
  int v26[4]; // [xsp+40h] [xbp-A0h] BYREF
  int v27[4]; // [xsp+50h] [xbp-90h] BYREF
  int v28[4]; // [xsp+60h] [xbp-80h] BYREF
  __int128 v29; // [xsp+70h] [xbp-70h]
  char v30; // [xsp+80h] [xbp-60h]
  __int64 v31; // [xsp+88h] [xbp-58h]

  v2 = 0x2E8BA2E8BA2E8BA3LL * ((a2 - a1) >> 3);
  v3 = a2;
  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( *(a2 - 5) >= a1[17] )
        return 1;
      v6 = (a2 - 88);
      v7 = a1;
      goto LABEL_34;
    case 3LL:
      v8 = a1[39];
      v9 = *(a2 - 5);
      if ( v8 < a1[17] )
      {
        if ( v9 >= v8 )
        {
          std::swap<TextLinkButton>(a1, (a1 + 22));
          if ( *(v3 - 5) >= a1[39] )
            return 1;
          v7 = (a1 + 22);
        }
        else
        {
          v7 = a1;
        }
        v6 = (v3 - 88);
        goto LABEL_34;
      }
      if ( v9 < v8 )
      {
        std::swap<TextLinkButton>((a1 + 22), (a2 - 88));
        if ( a1[39] < a1[17] )
        {
          v7 = a1;
          v6 = (a1 + 22);
LABEL_34:
          std::swap<TextLinkButton>(v7, v6);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(a1, (a1 + 22), (a1 + 44), (a2 - 88));
      return 1;
    case 5LL:
      std::__sort5<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
        a1,
        (a1 + 22),
        (a1 + 44),
        (a1 + 66),
        (a2 - 88));
      return 1;
    default:
      v10 = a1[39];
      v11 = a1[61];
      v12 = a1 + 44;
      if ( v10 < a1[17] )
      {
        v13 = a1;
        if ( v11 >= v10 )
        {
          std::swap<TextLinkButton>(a1, (a1 + 22));
          if ( a1[61] >= a1[39] )
            goto LABEL_21;
          v13 = (a1 + 22);
        }
        v14 = (a1 + 44);
        goto LABEL_20;
      }
      if ( v11 < v10 )
      {
        std::swap<TextLinkButton>((a1 + 22), (a1 + 44));
        if ( a1[39] < a1[17] )
        {
          v13 = a1;
          v14 = (a1 + 22);
LABEL_20:
          std::swap<TextLinkButton>(v13, v14);
        }
      }
LABEL_21:
      v15 = (a1 + 66);
      if ( a1 + 66 == v3 )
        return 1;
      v16 = 0;
      v17 = 0;
      v24 = v3;
      while ( 1 )
      {
        v19 = v12[17];
        v12 = v15;
        if ( *(v15 + 68) < v19 )
        {
          String::String(v25, v15);
          String::String(v26, (v12 + 4));
          String::String(v27, (v12 + 8));
          String::String(v28, (v12 + 12));
          v20 = *(v12 + 4);
          v21 = v16;
          v30 = *(v12 + 80);
          v29 = v20;
          do
          {
            v22 = a1 + v21;
            v23 = (a1 + v21 + 176);
            String::operator=((a1 + v21 + 264), v23);
            String::operator=(v22 + 70, v22 + 48);
            String::operator=(v22 + 74, v22 + 52);
            String::operator=(v22 + 78, v22 + 56);
            *(v22 + 328) = *(v22 + 15);
            v22[344] = v22[256];
            if ( v21 == -176 )
              break;
            v21 -= 88;
          }
          while ( SDWORD1(v29) < *(v22 + 39) );
          String::operator=(v23, v25);
          String::operator=(v22 + 48, v26);
          String::operator=(v22 + 52, v27);
          String::operator=(v22 + 56, v28);
          ++v17;
          v18 = v29;
          v22[256] = v30;
          *(v22 + 15) = v18;
          String::~String(v28);
          String::~String(v27);
          String::~String(v26);
          String::~String(v25);
          v3 = v24;
          if ( v17 == 8 )
            break;
        }
        v15 = (v12 + 22);
        v16 += 88;
        if ( v12 + 22 == v3 )
          return 1;
      }
      return v12 + 22 == v24;
  }
}

//----- (0000000000438F58) ----------------------------------------------------
__int64 __fastcall std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        __int64 *a2,
        __int64 *a3,
        _OWORD *a4)
{
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w8
  __int128 v8; // [xsp+0h] [xbp-80h]
  __int128 v9; // [xsp+10h] [xbp-70h]
  __int128 v10; // [xsp+20h] [xbp-60h]
  __int128 v11; // [xsp+30h] [xbp-50h]
  __int128 v12; // [xsp+40h] [xbp-40h]
  __int128 v13; // [xsp+50h] [xbp-30h]
  __int128 v14; // [xsp+60h] [xbp-20h]
  __int128 v15; // [xsp+70h] [xbp-10h]

  v4 = *a2;
  v5 = *a3;
  if ( *a2 < *a1 )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v10 = *a1;
      *a1 = *a3;
      *a3 = v10;
      goto LABEL_12;
    }
    v9 = *a1;
    *a1 = *a2;
    *a2 = v9;
    if ( *a3 < *a2 )
    {
      v8 = *a2;
      *a2 = *a3;
      *a3 = v8;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v12 = *a2;
    *a2 = *a3;
    *a3 = v12;
    if ( *a2 < *a1 )
    {
      v11 = *a1;
      *a1 = *a2;
      *a2 = v11;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( *a4 < *a3 )
  {
    v15 = *a3;
    *a3 = *a4;
    *a4 = v15;
    if ( *a3 >= *a2 )
    {
      ++v6;
    }
    else
    {
      v14 = *a2;
      *a2 = *a3;
      *a3 = v14;
      if ( *a2 >= *a1 )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v13 = *a1;
        *a1 = *a2;
        *a2 = v13;
      }
    }
  }
  return v6;
}

//----- (000000000043991C) ----------------------------------------------------
__int64 __fastcall std::__sort<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int64 result,
        char *a2)
{
  __int64 v3; // x19
  __int128 *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int128 *v9; // x22
  unsigned __int64 v10; // x8
  __int128 *v11; // x23
  __int128 *v12; // x24
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x9
  char *v16; // x8
  char *v17; // x10
  __int64 v18; // t1
  __int128 *v19; // x23
  __int64 v20; // x10
  unsigned __int64 v21; // x9
  __int64 v22; // t1
  __int64 v23; // t1
  bool v24; // w24
  __int128 *v25; // x8
  __int128 *j; // x9
  __int64 v27; // x10
  __int64 v28; // t1
  __int64 v29; // t1
  char *v30; // x20
  __int64 v31; // t1
  __int128 v32; // q0
  _QWORD *v33; // x8
  __int64 v34; // x10
  __int128 *v35; // x9
  __int64 v36; // x12
  __int64 v37; // x11
  __int128 v38; // q0
  _QWORD *v39; // x10
  __int64 i; // x9
  _QWORD *v41; // x12
  __int64 v42; // x11
  __int64 v43; // x10
  __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x13
  __int128 *v47; // x8
  __int64 v48; // x9
  __int64 v49; // x10
  __int64 v50; // t1
  __int128 *v51; // x21
  __int128 *v52; // x22
  __int128 *v53; // x23
  char *v54; // x20
  __int64 v55; // t1
  __int128 v56; // [xsp+0h] [xbp-220h]
  __int128 v57; // [xsp+10h] [xbp-210h]
  __int128 v58; // [xsp+20h] [xbp-200h]
  __int128 v59; // [xsp+30h] [xbp-1F0h]
  __int128 v60; // [xsp+40h] [xbp-1E0h]
  __int128 v61; // [xsp+50h] [xbp-1D0h]
  __int128 v62; // [xsp+60h] [xbp-1C0h]
  __int128 v63; // [xsp+70h] [xbp-1B0h]
  __int128 v64; // [xsp+80h] [xbp-1A0h]
  __int128 v65; // [xsp+90h] [xbp-190h]
  __int128 v66; // [xsp+A0h] [xbp-180h]
  __int128 v67; // [xsp+B0h] [xbp-170h]
  __int128 v68; // [xsp+C0h] [xbp-160h]
  __int128 v69; // [xsp+D0h] [xbp-150h]
  __int128 v70; // [xsp+E0h] [xbp-140h]
  __int128 v71; // [xsp+F0h] [xbp-130h]
  __int128 v72; // [xsp+100h] [xbp-120h]
  __int128 v73; // [xsp+110h] [xbp-110h]
  __int128 v74; // [xsp+120h] [xbp-100h]
  __int128 v75; // [xsp+130h] [xbp-F0h]
  __int128 v76; // [xsp+140h] [xbp-E0h]
  __int128 v77; // [xsp+150h] [xbp-D0h]
  __int128 v78; // [xsp+160h] [xbp-C0h]
  __int128 v79; // [xsp+170h] [xbp-B0h]
  __int128 v80; // [xsp+180h] [xbp-A0h]
  __int128 v81; // [xsp+190h] [xbp-90h]
  __int128 v82; // [xsp+1A0h] [xbp-80h]
  __int128 v83; // [xsp+1B0h] [xbp-70h]
  __int128 v84; // [xsp+1C0h] [xbp-60h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 16);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = &a2[-v5];
    v7 = &a2[-v5] >> 4;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v31 = *(a2 - 2);
        v30 = a2 - 16;
        if ( v31 < *v5 )
        {
          v56 = *v5;
          *v5 = *v30;
          v32 = v56;
          goto LABEL_106;
        }
        return result;
      case 3LL:
        v47 = (v5 + 16);
        v48 = *(v5 + 16);
        v50 = *(a2 - 2);
        v30 = a2 - 16;
        v49 = v50;
        if ( v48 >= *v5 )
        {
          if ( v49 < v48 )
          {
            v61 = *v47;
            *v47 = *v30;
            *v30 = v61;
            if ( *(v5 + 16) < *v5 )
            {
              v60 = *v5;
              *v5 = *v47;
              *v47 = v60;
            }
          }
        }
        else
        {
          if ( v49 >= v48 )
          {
            v58 = *v5;
            *v5 = *v47;
            *v47 = v58;
            if ( *v30 >= *(v5 + 16) )
              return result;
            v57 = *v47;
            *v47 = *v30;
            v32 = v57;
          }
          else
          {
            v59 = *v5;
            *v5 = *v30;
            v32 = v59;
          }
LABEL_106:
          *v30 = v32;
        }
        return result;
      case 4LL:
        return std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                 v5,
                 (v5 + 16),
                 (v5 + 32),
                 a2 - 1);
      case 5LL:
        v51 = (v5 + 16);
        v52 = (v5 + 32);
        v53 = (v3 + 48);
        result = std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                   v3,
                   (v3 + 16),
                   (v3 + 32),
                   (v3 + 48));
        v55 = *(a2 - 2);
        v54 = a2 - 16;
        if ( v55 < *(v3 + 48) )
        {
          v65 = *v53;
          *v53 = *v54;
          *v54 = v65;
          if ( *v53 < *v52 )
          {
            v64 = *v52;
            *v52 = *v53;
            *v53 = v64;
            if ( *v52 < *v51 )
            {
              v63 = *v51;
              *v51 = *v52;
              *v52 = v63;
              if ( *(v3 + 16) < *v3 )
              {
                v62 = *v3;
                *v3 = *v51;
                *v51 = v62;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 495 )
        {
          v33 = (v5 + 32);
          v34 = *(v5 + 32);
          v35 = (v5 + 16);
          v36 = *(v5 + 16);
          v37 = *v5;
          if ( v36 >= *v5 )
          {
            if ( v34 < v36 )
            {
              v70 = *v35;
              *v35 = *v33;
              *v33 = v70;
              if ( *v35 < v37 )
              {
                v69 = *v5;
                *v5 = *v35;
                *v35 = v69;
              }
            }
            goto LABEL_82;
          }
          if ( v34 >= v36 )
          {
            v67 = *v5;
            *v5 = *v35;
            *v35 = v67;
            if ( v34 >= *(v5 + 16) )
            {
LABEL_82:
              v39 = (v5 + 48);
              if ( (v5 + 48) == a2 )
                return result;
              for ( i = 0; ; i += 16 )
              {
                v42 = *v33;
                v33 = v39;
                v43 = *v39;
                if ( v43 < v42 )
                {
                  v44 = v33[1];
                  v45 = i;
                  do
                  {
                    *(v5 + v45 + 48) = *(v5 + v45 + 32);
                    if ( v45 == -32 )
                    {
                      v41 = v5;
                      goto LABEL_85;
                    }
                    v46 = *(v5 + v45 + 16);
                    v45 -= 16;
                  }
                  while ( v43 < v46 );
                  v41 = (v5 + v45 + 48);
LABEL_85:
                  *v41 = v43;
                  v41[1] = v44;
                }
                v39 = v33 + 2;
                if ( v33 + 2 == a2 )
                  return result;
              }
            }
            v66 = *v35;
            *v35 = *v33;
            v38 = v66;
          }
          else
          {
            v68 = *v5;
            *v5 = *v33;
            v38 = v68;
          }
          *v33 = v38;
          goto LABEL_82;
        }
        if ( v7 >= 0 )
          v8 = &a2[-v5] >> 4;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL));
        if ( v6 >= 15985 )
        {
          v10 = (4 * (v7 + (v7 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF0LL;
          v11 = (v3 + v10);
          v12 = (v9 + v10);
          result = std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                     v3,
                     (v3 + v10),
                     (v3 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL)),
                     (v9 + v10));
          if ( *v4 < *v12 )
          {
            v74 = *v12;
            *v12 = *v4;
            *v4 = v74;
            if ( *v12 >= *v9 )
            {
              result = (result + 1);
            }
            else
            {
              v73 = *v9;
              *v9 = *v12;
              *v12 = v73;
              if ( *v9 >= *v11 )
              {
                result = (result + 2);
              }
              else
              {
                v72 = *v11;
                *v11 = *v9;
                *v9 = v72;
                if ( *v11 >= *v3 )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v71 = *v3;
                  *v3 = *v11;
                  *v11 = v71;
                }
              }
            }
          }
          goto LABEL_28;
        }
        v13 = *v9;
        v14 = *v4;
        if ( *v9 >= *v3 )
        {
          if ( v14 >= v13 )
          {
            result = 0;
            goto LABEL_28;
          }
          v79 = *v9;
          *v9 = *v4;
          *v4 = v79;
          if ( *v9 < *v3 )
          {
            v78 = *v3;
            *v3 = *v9;
            *v9 = v78;
LABEL_23:
            result = 2;
            goto LABEL_28;
          }
LABEL_25:
          result = 1;
          goto LABEL_28;
        }
        if ( v14 >= v13 )
        {
          v76 = *v3;
          *v3 = *v9;
          *v9 = v76;
          if ( *v4 < *v9 )
          {
            v75 = *v9;
            *v9 = *v4;
            *v4 = v75;
            goto LABEL_23;
          }
          goto LABEL_25;
        }
        result = 1;
        v77 = *v3;
        *v3 = *v4;
        *v4 = v77;
LABEL_28:
        v15 = *v3;
        if ( *v3 < *v9 )
        {
          v16 = a2 - 16;
          goto LABEL_34;
        }
        v17 = a2 - 32;
        while ( v3 != v17 )
        {
          v18 = *v17;
          v17 -= 16;
          if ( v18 < *v9 )
          {
            v16 = v17 + 16;
            LODWORD(result) = result + 1;
            v82 = *v3;
            *v3 = *(v17 + 1);
            *(v17 + 1) = v82;
LABEL_34:
            v19 = (v3 + 16);
            if ( v3 + 16 < v16 )
            {
              while ( 1 )
              {
                v20 = *v9;
                v21 = (v19 - 1);
                do
                {
                  v22 = *(v21 + 16);
                  v21 += 16LL;
                }
                while ( v22 < v20 );
                v19 = (v21 + 16);
                do
                {
                  v23 = *(v16 - 2);
                  v16 -= 16;
                }
                while ( v23 >= v20 );
                if ( v21 > v16 )
                  break;
                LODWORD(result) = result + 1;
                if ( v9 == v21 )
                  v9 = v16;
                v81 = *v21;
                *v21 = *v16;
                *v16 = v81;
              }
              v19 = v21;
            }
            if ( v19 != v9 && *v9 < *v19 )
            {
              LODWORD(result) = result + 1;
              v80 = *v19;
              *v19 = *v9;
              *v9 = v80;
            }
            if ( result )
            {
LABEL_50:
              if ( v19 - v3 < a2 - v19 )
              {
                result = std::__sort<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                           v3,
                           v19);
                v5 = (v19 + 1);
                goto LABEL_3;
              }
              result = std::__sort<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                         v19 + 1,
                         a2);
              a2 = v19;
              goto LABEL_2;
            }
            v5 = (v19 + 1);
            v24 = std::__insertion_sort_incomplete<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                    v3,
                    v19);
            result = std::__insertion_sort_incomplete<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
                       v19 + 1,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v24 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v19;
            if ( !v24 )
              goto LABEL_2;
            return result;
          }
        }
        v25 = (v3 + 16);
        if ( v15 >= *v4 )
        {
          if ( v25 == v4 )
            return result;
          v25 = (v3 + 32);
          while ( v15 >= *(v25 - 2) )
          {
            if ( a2 == ++v25 )
              return result;
          }
          v84 = *(v25 - 1);
          *(v25 - 1) = *v4;
          *v4 = v84;
        }
        if ( v25 != v4 )
        {
          for ( j = (a2 - 16); ; *j = v83 )
          {
            v27 = *v3;
            v5 = (v25 - 1);
            do
            {
              v28 = *(v5 + 16);
              v5 += 16LL;
            }
            while ( v27 >= v28 );
            v25 = (v5 + 16);
            do
              v29 = *(j-- - 2);
            while ( v27 < v29 );
            if ( v5 >= j )
              break;
            v83 = *v5;
            *v5 = *j;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (000000000043A318) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // x8
  _BOOL8 result; // x0
  __int128 v6; // q1
  __int128 v7; // q2
  float v8; // s0
  float v9; // s1
  _OWORD *v10; // x9
  _OWORD *v11; // x8
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2
  float v17; // s2
  float v18; // s1
  float v19; // s0
  __int64 v20; // x8
  __int128 *v21; // x9
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q0
  __int128 v25; // q1
  __int128 v26; // q2
  __int128 *v27; // x21
  __int128 *v28; // x22
  __int128 *v29; // x23
  __int128 v30; // q1
  __int128 v31; // q2
  __int128 v32; // q1
  __int128 v33; // q2
  __int128 v34; // q1
  __int128 v35; // q2
  __int128 v36; // q1
  __int128 v37; // q2
  __int128 v38; // q1
  __int128 v39; // q2
  __int128 v40; // q1
  __int128 v41; // q2
  __int128 v42; // q2
  __int128 v43; // q3
  __int128 v44; // q1
  __int128 v45; // q2
  __int128 v46; // q1
  __int128 v47; // q2
  __int128 v48; // q1
  __int128 v49; // q2
  __int128 v50; // q2
  __int128 v51; // q3
  __int128 v52; // q1
  __int128 v53; // q2
  __int64 v54; // x11
  __int64 v55; // x9
  int v56; // w10
  __int64 v57; // x12
  float v58; // s1
  float v59; // s0
  __int128 v60; // q1
  __int128 v61; // q2
  int v62; // w11
  __int64 v63; // x12
  __int64 v64; // x13
  __int128 v65; // q2
  __int128 v66; // q3
  __int128 v67; // [xsp+0h] [xbp-330h]
  __int64 v68; // [xsp+20h] [xbp-310h]
  __int128 v69; // [xsp+30h] [xbp-300h]
  __int128 v70; // [xsp+40h] [xbp-2F0h]
  __int128 v71; // [xsp+50h] [xbp-2E0h]
  __int128 v72; // [xsp+60h] [xbp-2D0h]
  __int128 v73; // [xsp+70h] [xbp-2C0h]
  __int128 v74; // [xsp+80h] [xbp-2B0h]
  __int128 v75; // [xsp+90h] [xbp-2A0h]
  __int128 v76; // [xsp+A0h] [xbp-290h]
  __int128 v77; // [xsp+B0h] [xbp-280h]
  __int128 v78; // [xsp+C0h] [xbp-270h]
  __int128 v79; // [xsp+D0h] [xbp-260h]
  __int128 v80; // [xsp+E0h] [xbp-250h]
  __int128 v81; // [xsp+F0h] [xbp-240h]
  __int128 v82; // [xsp+100h] [xbp-230h]
  __int128 v83; // [xsp+110h] [xbp-220h]
  __int128 v84; // [xsp+120h] [xbp-210h]
  __int128 v85; // [xsp+130h] [xbp-200h]
  __int128 v86; // [xsp+140h] [xbp-1F0h]
  __int128 v87; // [xsp+150h] [xbp-1E0h]
  __int128 v88; // [xsp+160h] [xbp-1D0h]
  __int128 v89; // [xsp+170h] [xbp-1C0h]
  __int128 v90; // [xsp+180h] [xbp-1B0h]
  __int128 v91; // [xsp+190h] [xbp-1A0h]
  __int128 v92; // [xsp+1A0h] [xbp-190h]
  __int128 v93; // [xsp+1B0h] [xbp-180h]
  __int128 v94; // [xsp+1C0h] [xbp-170h]
  __int128 v95; // [xsp+1D0h] [xbp-160h]
  __int128 v96; // [xsp+1E0h] [xbp-150h]
  __int128 v97; // [xsp+1F0h] [xbp-140h]
  __int128 v98; // [xsp+200h] [xbp-130h]
  __int128 v99; // [xsp+210h] [xbp-120h]
  __int128 v100; // [xsp+220h] [xbp-110h]
  __int128 v101; // [xsp+230h] [xbp-100h]
  __int128 v102; // [xsp+240h] [xbp-F0h]
  __int128 v103; // [xsp+250h] [xbp-E0h]
  __int128 v104; // [xsp+260h] [xbp-D0h]
  __int128 v105; // [xsp+270h] [xbp-C0h]
  __int128 v106; // [xsp+280h] [xbp-B0h]
  __int128 v107; // [xsp+290h] [xbp-A0h]
  __int128 v108; // [xsp+2A0h] [xbp-90h]
  __int128 v109; // [xsp+2B0h] [xbp-80h]
  __int128 v110; // [xsp+2C0h] [xbp-70h]
  __int128 v111; // [xsp+2D0h] [xbp-60h]
  __int128 v112; // [xsp+2E0h] [xbp-50h]
  __int128 v113; // [xsp+2F0h] [xbp-40h]

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a2 - a1) >> 4);
  result = 1;
  switch ( v2 )
  {
    case 0uLL:
    case 1uLL:
      return result;
    case 2uLL:
      if ( *(a2 - 44) >= *(a1 + 4) )
        return 1;
      v97 = *(a1 + 16);
      v98 = *(a1 + 32);
      v96 = *a1;
      v6 = *(a2 - 32);
      v7 = *(a2 - 16);
      *a1 = *(a2 - 48);
      *(a1 + 16) = v6;
      *(a1 + 32) = v7;
      *(a2 - 48) = v96;
      *(a2 - 32) = v97;
      *(a2 - 16) = v98;
      return 1;
    case 3uLL:
      v8 = *(a1 + 52);
      v9 = *(a2 - 44);
      v10 = (a1 + 48);
      v11 = (a2 - 48);
      if ( v8 < *(a1 + 4) )
      {
        if ( v9 >= v8 )
        {
          v103 = *(a1 + 16);
          v104 = *(a1 + 32);
          v102 = *a1;
          v46 = *(a1 + 64);
          v47 = *(a1 + 80);
          *a1 = *v10;
          *(a1 + 16) = v46;
          *(a1 + 32) = v47;
          *v10 = v102;
          *(a1 + 64) = v103;
          *(a1 + 80) = v104;
          if ( *(a2 - 44) >= *(a1 + 52) )
            return 1;
          v100 = *(a1 + 64);
          v101 = *(a1 + 80);
          v99 = *v10;
          v48 = *(a2 - 32);
          v49 = *(a2 - 16);
          *v10 = *v11;
          *(a1 + 64) = v48;
          *(a1 + 80) = v49;
          v14 = v99;
          v15 = v100;
          v16 = v101;
        }
        else
        {
          v106 = *(a1 + 16);
          v107 = *(a1 + 32);
          v105 = *a1;
          v12 = *(a2 - 32);
          v13 = *(a2 - 16);
          *a1 = *v11;
          *(a1 + 16) = v12;
          *(a1 + 32) = v13;
          v14 = v105;
          v15 = v106;
          v16 = v107;
        }
        *v11 = v14;
        *(a2 - 32) = v15;
        *(a2 - 16) = v16;
        return 1;
      }
      if ( v9 >= v8 )
        return 1;
      v112 = *(a1 + 64);
      v113 = *(a1 + 80);
      v111 = *v10;
      v38 = *(a2 - 32);
      v39 = *(a2 - 16);
      *v10 = *v11;
      *(a1 + 64) = v38;
      *(a1 + 80) = v39;
      *v11 = v111;
      *(a2 - 32) = v112;
      *(a2 - 16) = v113;
      if ( *(a1 + 52) >= *(a1 + 4) )
        return 1;
      v109 = *(a1 + 16);
      v110 = *(a1 + 32);
      v108 = *a1;
      v40 = *(a1 + 64);
      v41 = *(a1 + 80);
      *a1 = *v10;
      *(a1 + 16) = v40;
      *(a1 + 32) = v41;
      *v10 = v108;
      *(a1 + 64) = v109;
      *(a1 + 80) = v110;
      return 1;
    case 4uLL:
      std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
        a1,
        (a1 + 48),
        (a1 + 96),
        (a2 - 48));
      return 1;
    case 5uLL:
      v27 = (a1 + 48);
      v28 = (a1 + 96);
      v29 = (a1 + 144);
      std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
        a1,
        (a1 + 48),
        (a1 + 96),
        (a1 + 144));
      if ( *(a2 - 44) >= *(a1 + 148) )
        return 1;
      v94 = *(a1 + 160);
      v95 = *(a1 + 176);
      v93 = *v29;
      v30 = *(a2 - 32);
      v31 = *(a2 - 16);
      *v29 = *(a2 - 48);
      *(a1 + 160) = v30;
      *(a1 + 176) = v31;
      *(a2 - 48) = v93;
      *(a2 - 32) = v94;
      *(a2 - 16) = v95;
      if ( *(a1 + 148) >= *(a1 + 100) )
        return 1;
      v91 = *(a1 + 112);
      v92 = *(a1 + 128);
      v90 = *v28;
      v32 = *(a1 + 160);
      v33 = *(a1 + 176);
      *v28 = *v29;
      *(a1 + 112) = v32;
      *(a1 + 128) = v33;
      *v29 = v90;
      *(a1 + 160) = v91;
      *(a1 + 176) = v92;
      if ( *(a1 + 100) >= *(a1 + 52) )
        return 1;
      v88 = *(a1 + 64);
      v89 = *(a1 + 80);
      v87 = *v27;
      v34 = *(a1 + 112);
      v35 = *(a1 + 128);
      *v27 = *v28;
      *(a1 + 64) = v34;
      *(a1 + 80) = v35;
      *v28 = v87;
      *(a1 + 112) = v88;
      *(a1 + 128) = v89;
      if ( *(a1 + 52) >= *(a1 + 4) )
        return 1;
      v85 = *(a1 + 16);
      v86 = *(a1 + 32);
      v84 = *a1;
      v36 = *(a1 + 64);
      v37 = *(a1 + 80);
      *a1 = *v27;
      *(a1 + 16) = v36;
      *(a1 + 32) = v37;
      *v27 = v84;
      *(a1 + 64) = v85;
      *(a1 + 80) = v86;
      return 1;
    default:
      v17 = *(a1 + 52);
      v18 = *(a1 + 4);
      v19 = *(a1 + 100);
      v20 = a1 + 96;
      v21 = (a1 + 48);
      if ( v17 >= v18 )
      {
        if ( v19 < v17 )
        {
          v82 = *(a1 + 64);
          v83 = *(a1 + 80);
          v81 = *v21;
          v42 = *(a1 + 112);
          v43 = *(a1 + 128);
          *v21 = *v20;
          *(a1 + 64) = v42;
          *(a1 + 80) = v43;
          *v20 = v81;
          *(a1 + 112) = v82;
          *(a1 + 128) = v83;
          if ( *(a1 + 52) < v18 )
          {
            v79 = *(a1 + 16);
            v80 = *(a1 + 32);
            v78 = *a1;
            v44 = *(a1 + 64);
            v45 = *(a1 + 80);
            *a1 = *v21;
            *(a1 + 16) = v44;
            *(a1 + 32) = v45;
            *v21 = v78;
            *(a1 + 64) = v79;
            *(a1 + 80) = v80;
          }
        }
      }
      else
      {
        if ( v19 >= v17 )
        {
          v73 = *(a1 + 16);
          v74 = *(a1 + 32);
          v72 = *a1;
          v50 = *(a1 + 64);
          v51 = *(a1 + 80);
          *a1 = *v21;
          *(a1 + 16) = v50;
          *(a1 + 32) = v51;
          *v21 = v72;
          *(a1 + 64) = v73;
          *(a1 + 80) = v74;
          if ( v19 >= *(a1 + 52) )
            goto LABEL_28;
          v70 = *(a1 + 64);
          v71 = *(a1 + 80);
          v69 = *v21;
          v52 = *(a1 + 112);
          v53 = *(a1 + 128);
          *v21 = *v20;
          *(a1 + 64) = v52;
          *(a1 + 80) = v53;
          v24 = v69;
          v25 = v70;
          v26 = v71;
        }
        else
        {
          v76 = *(a1 + 16);
          v77 = *(a1 + 32);
          v75 = *a1;
          v22 = *(a1 + 112);
          v23 = *(a1 + 128);
          *a1 = *v20;
          *(a1 + 16) = v22;
          *(a1 + 32) = v23;
          v24 = v75;
          v25 = v76;
          v26 = v77;
        }
        *v20 = v24;
        *(a1 + 112) = v25;
        *(a1 + 128) = v26;
      }
LABEL_28:
      v54 = a1 + 144;
      if ( a1 + 144 == a2 )
        return 1;
      v55 = 0;
      v56 = 0;
      break;
  }
  while ( 1 )
  {
    v58 = *(v20 + 4);
    v59 = *(v54 + 4);
    v20 = v54;
    if ( v59 < v58 )
    {
      v60 = *(v54 + 24);
      v61 = *(v54 + 8);
      v62 = *v54;
      v68 = *(v20 + 40);
      v63 = v55;
      v67 = v61;
      do
      {
        v64 = a1 + v63;
        v65 = *(a1 + v63 + 112);
        v66 = *(a1 + v63 + 128);
        *(v64 + 144) = *(a1 + v63 + 96);
        *(v64 + 160) = v65;
        *(v64 + 176) = v66;
        if ( v63 == -96 )
        {
          v57 = a1;
          goto LABEL_31;
        }
        v63 -= 48;
      }
      while ( v59 < *(v64 + 52) );
      v57 = a1 + v63 + 144;
LABEL_31:
      *v57 = v62;
      *(v57 + 4) = v59;
      ++v56;
      *(v57 + 40) = v68;
      *(v57 + 24) = v60;
      *(v57 + 8) = v67;
      if ( v56 == 8 )
        return v20 + 48 == a2;
    }
    v54 = v20 + 48;
    v55 += 48;
    if ( v20 + 48 == a2 )
      return 1;
  }
}

//----- (000000000043CAC4) ----------------------------------------------------
__int64 __fastcall std::__sort4<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // w8
  int v5; // w9
  __int64 v10; // x0
  __int64 v11; // x1
  unsigned int v12; // w23

  v4 = *(a2 + 68);
  v5 = *(a3 + 68);
  if ( v4 < *(a1 + 68) )
  {
    if ( v5 < v4 )
    {
      std::swap<TextLinkButton>(a1, a3);
LABEL_10:
      v12 = 1;
      goto LABEL_12;
    }
    std::swap<TextLinkButton>(a1, a2);
    if ( *(a3 + 68) >= *(a2 + 68) )
      goto LABEL_10;
    v10 = a2;
    v11 = a3;
LABEL_9:
    std::swap<TextLinkButton>(v10, v11);
    v12 = 2;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    std::swap<TextLinkButton>(a2, a3);
    if ( *(a2 + 68) >= *(a1 + 68) )
      goto LABEL_10;
    v10 = a1;
    v11 = a2;
    goto LABEL_9;
  }
  v12 = 0;
LABEL_12:
  if ( *(a4 + 68) < *(a3 + 68) )
  {
    std::swap<TextLinkButton>(a3, a4);
    if ( *(a3 + 68) >= *(a2 + 68) )
    {
      ++v12;
    }
    else
    {
      std::swap<TextLinkButton>(a2, a3);
      if ( *(a2 + 68) >= *(a1 + 68) )
      {
        v12 += 2;
      }
      else
      {
        std::swap<TextLinkButton>(a1, a2);
        v12 += 3;
      }
    }
  }
  return v12;
}

//----- (00000000004524A0) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // x8
  __int64 *v3; // x19
  _BOOL8 result; // x0
  __int64 *v6; // x21
  __int64 *v7; // x8
  __int64 v8; // x22
  int v9; // w28
  int *v10; // x24
  _QWORD *v11; // x8
  int *v12; // x0
  int v13; // w9
  int *v14; // x23
  __int64 v15; // x27
  __int64 v16; // x26
  int *v17; // x24
  __int64 *v18; // [xsp+10h] [xbp-D0h]
  __int64 v19; // [xsp+18h] [xbp-C8h]
  __int64 v20; // [xsp+20h] [xbp-C0h] BYREF
  __int64 v21; // [xsp+30h] [xbp-B0h]
  int v22[4]; // [xsp+38h] [xbp-A8h] BYREF
  __int64 v23; // [xsp+48h] [xbp-98h]
  __int64 v24; // [xsp+50h] [xbp-90h]
  int v25[4]; // [xsp+58h] [xbp-88h] BYREF
  __int64 v26; // [xsp+68h] [xbp-78h]
  int v27[4]; // [xsp+70h] [xbp-70h] BYREF
  __int64 v28; // [xsp+80h] [xbp-60h]
  __int64 v29; // [xsp+88h] [xbp-58h]

  v2 = 0x6DB6DB6DB6DB6DB7LL * (a2 - a1);
  v3 = a2;
  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( *(a2 - 13) >= *(a1 + 1) )
        return 1;
      v24 = *a1;
      String::String(v25, (a1 + 1));
      v26 = a1[3];
      String::String(v27, (a1 + 4));
      v28 = a1[6];
      *a1 = *(v3 - 7);
      String::operator=(a1 + 2, v3 - 12);
      a1[3] = *(v3 - 4);
      String::operator=(a1 + 8, v3 - 6);
      a1[6] = *(v3 - 1);
      *(v3 - 7) = v24;
      String::operator=(v3 - 12, v25);
      *(v3 - 4) = v26;
      String::operator=(v3 - 6, v27);
      *(v3 - 1) = v28;
      String::~String(v27);
      String::~String(v25);
      return 1;
    case 3LL:
      std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        a1,
        a1 + 7,
        a2 - 7);
      return 1;
    case 4LL:
      std::__sort4<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        a1,
        a1 + 7,
        a1 + 14,
        a2 - 7);
      return 1;
    case 5LL:
      std::__sort5<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        a1,
        a1 + 7,
        a1 + 14,
        a1 + 21,
        a2 - 7);
      return 1;
    default:
      v6 = a1 + 14;
      std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        a1,
        a1 + 7,
        a1 + 14);
      v7 = a1 + 21;
      if ( a1 + 21 == v3 )
        return 1;
      v8 = 0;
      v9 = 0;
      v10 = &v20;
      v18 = v3;
      break;
  }
  while ( 1 )
  {
    v13 = *(v6 + 1);
    v6 = v7;
    if ( *(v7 + 1) < v13 )
    {
      v14 = v10;
      v19 = *v7;
      String::String(v10, (v7 + 1));
      v21 = v6[3];
      String::String(v22, (v6 + 4));
      v15 = v8;
      v23 = v6[6];
      do
      {
        v16 = a1 + v15;
        v17 = (a1 + v15 + 120);
        *(a1 + v15 + 168) = *(a1 + v15 + 112);
        String::operator=((a1 + v15 + 176), v17);
        *(v16 + 192) = *(v16 + 136);
        String::operator=((v16 + 200), (v16 + 144));
        *(v16 + 216) = *(v16 + 160);
        if ( v15 == -112 )
        {
          v11 = a1;
          goto LABEL_8;
        }
        v15 -= 56;
      }
      while ( SHIDWORD(v19) < *(v16 + 60) );
      v11 = (a1 + v15 + 168);
LABEL_8:
      v12 = v17;
      v10 = v14;
      *v11 = v19;
      String::operator=(v12, v14);
      *(v16 + 136) = v21;
      String::operator=((v16 + 144), v22);
      ++v9;
      *(v16 + 160) = v23;
      String::~String(v22);
      String::~String(v14);
      v3 = v18;
      if ( v9 == 8 )
        return v6 + 7 == v18;
    }
    v7 = v6 + 7;
    v8 += 56;
    if ( v6 + 7 == v3 )
      return 1;
  }
}

//----- (0000000000471DC0) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
        __int128 *a1,
        char *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  char *v6; // x20
  __int128 v7; // q1
  __int128 v8; // q0
  __int128 v9; // q1
  __int128 *v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x10
  __int128 v13; // q1
  _OWORD *v14; // x8
  __int64 v15; // x10
  __int128 *v16; // x9
  __int64 v17; // x11
  unsigned __int64 v18; // x13
  unsigned __int64 v19; // x12
  __int128 v20; // q1
  __int128 v21; // q0
  __int128 v22; // q1
  __int128 *v23; // x21
  __int128 *v24; // x22
  __int128 *v25; // x23
  char *v26; // x20
  __int64 v27; // t1
  __int128 v28; // q1
  __int128 v29; // q1
  __int128 v30; // q1
  __int128 v31; // q1
  __int128 v32; // q1
  __int128 v33; // q1
  __int128 v34; // q1
  __int128 v35; // q1
  __int128 v36; // q1
  __int128 v37; // q1
  __int128 v38; // q1
  __int128 v39; // q1
  _QWORD *v40; // x11
  __int64 v41; // x9
  int v42; // w10
  __int64 v43; // x12
  _OWORD *v44; // x12
  __int64 v45; // x11
  __int64 v46; // x12
  char *v47; // x13
  __int128 v48; // q1
  __int128 v49; // [xsp+0h] [xbp-240h]
  __int128 v50; // [xsp+10h] [xbp-230h]
  __int128 v51; // [xsp+20h] [xbp-220h]
  __int128 v52; // [xsp+30h] [xbp-210h]
  __int128 v53; // [xsp+40h] [xbp-200h]
  __int128 v54; // [xsp+50h] [xbp-1F0h]
  __int128 v55; // [xsp+60h] [xbp-1E0h]
  __int128 v56; // [xsp+70h] [xbp-1D0h]
  __int128 v57; // [xsp+80h] [xbp-1C0h]
  __int128 v58; // [xsp+90h] [xbp-1B0h]
  __int128 v59; // [xsp+A0h] [xbp-1A0h]
  __int128 v60; // [xsp+B0h] [xbp-190h]
  __int128 v61; // [xsp+C0h] [xbp-180h]
  __int128 v62; // [xsp+D0h] [xbp-170h]
  __int128 v63; // [xsp+E0h] [xbp-160h]
  __int128 v64; // [xsp+F0h] [xbp-150h]
  __int128 v65; // [xsp+100h] [xbp-140h]
  __int128 v66; // [xsp+110h] [xbp-130h]
  __int128 v67; // [xsp+120h] [xbp-120h]
  __int128 v68; // [xsp+130h] [xbp-110h]
  __int128 v69; // [xsp+140h] [xbp-100h]
  __int128 v70; // [xsp+150h] [xbp-F0h]
  __int128 v71; // [xsp+160h] [xbp-E0h]
  __int128 v72; // [xsp+170h] [xbp-D0h]
  __int128 v73; // [xsp+180h] [xbp-C0h]
  __int128 v74; // [xsp+190h] [xbp-B0h]
  __int128 v75; // [xsp+1A0h] [xbp-A0h]
  __int128 v76; // [xsp+1B0h] [xbp-90h]
  __int128 v77; // [xsp+1C0h] [xbp-80h]
  __int128 v78; // [xsp+1D0h] [xbp-70h]
  __int128 v79; // [xsp+1E0h] [xbp-60h]
  __int64 v80; // [xsp+1F0h] [xbp-50h]

  v2 = (a2 - a1) >> 5;
  _ReadStatusReg(TPIDR_EL0);
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = a2 - 32;
      if ( *(*(a2 - 4) + 264LL) >= *(*a1 + 264LL) )
        return 1;
      v67 = *a1;
      v68 = a1[1];
      v7 = *(a2 - 1);
      *a1 = *v6;
      a1[1] = v7;
      v8 = v67;
      v9 = v68;
      goto LABEL_24;
    case 3LL:
      v10 = a1 + 2;
      v6 = a2 - 32;
      v11 = *(*(a1 + 4) + 264LL);
      v12 = *(*(a2 - 4) + 264LL);
      if ( v11 >= *(*a1 + 264LL) )
      {
        if ( v12 < v11 )
        {
          v77 = *v10;
          v78 = a1[3];
          v32 = *(a2 - 1);
          *v10 = *v6;
          a1[3] = v32;
          *v6 = v77;
          *(a2 - 1) = v78;
          if ( *(*(a1 + 4) + 264LL) < *(*a1 + 264LL) )
          {
            v75 = *a1;
            v76 = a1[1];
            v33 = a1[3];
            *a1 = *v10;
            a1[1] = v33;
            *v10 = v75;
            a1[3] = v76;
            return 1;
          }
        }
      }
      else
      {
        if ( v12 >= v11 )
        {
          v71 = *a1;
          v72 = a1[1];
          v36 = a1[3];
          *a1 = *v10;
          a1[1] = v36;
          *v10 = v71;
          a1[3] = v72;
          if ( *(*v6 + 264LL) >= *(*(a1 + 4) + 264LL) )
            return 1;
          v69 = *v10;
          v70 = a1[3];
          v37 = *(a2 - 1);
          *v10 = *v6;
          a1[3] = v37;
          v8 = v69;
          v9 = v70;
        }
        else
        {
          v73 = *a1;
          v74 = a1[1];
          v13 = *(a2 - 1);
          *a1 = *v6;
          a1[1] = v13;
          v8 = v73;
          v9 = v74;
        }
LABEL_24:
        *v6 = v8;
        *(v6 + 1) = v9;
      }
      return 1;
    case 4LL:
      std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
        a1,
        a1 + 2,
        a1 + 4,
        a2 - 2);
      return 1;
    case 5LL:
      v23 = a1 + 2;
      v24 = a1 + 4;
      v25 = a1 + 6;
      std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
        a1,
        a1 + 2,
        a1 + 4,
        a1 + 6);
      v27 = *(a2 - 4);
      v26 = a2 - 32;
      if ( *(v27 + 264) >= *(*(a1 + 12) + 264LL) )
        return 1;
      v65 = *v25;
      v66 = a1[7];
      v28 = *(v26 + 1);
      *v25 = *v26;
      a1[7] = v28;
      *v26 = v65;
      *(v26 + 1) = v66;
      if ( *(*v25 + 264LL) >= *(*v24 + 264LL) )
        return 1;
      v63 = *v24;
      v64 = a1[5];
      v29 = a1[7];
      *v24 = *v25;
      a1[5] = v29;
      *v25 = v63;
      a1[7] = v64;
      if ( *(*v24 + 264LL) >= *(*v23 + 264LL) )
        return 1;
      v61 = *v23;
      v62 = a1[3];
      v30 = a1[5];
      *v23 = *v24;
      a1[3] = v30;
      *v24 = v61;
      a1[5] = v62;
      if ( *(*(a1 + 4) + 264LL) >= *(*a1 + 264LL) )
        return 1;
      v59 = *a1;
      v60 = a1[1];
      v31 = a1[3];
      *a1 = *v23;
      a1[1] = v31;
      *v23 = v59;
      a1[3] = v60;
      return 1;
    default:
      v14 = a1 + 4;
      v15 = *(a1 + 8);
      v16 = a1 + 2;
      v17 = *a1;
      v18 = *(v15 + 264);
      v19 = *(*(a1 + 4) + 264LL);
      if ( v19 >= *(*a1 + 264LL) )
      {
        if ( v18 < v19 )
        {
          v57 = *v16;
          v58 = a1[3];
          v34 = a1[5];
          *v16 = *v14;
          a1[3] = v34;
          *v14 = v57;
          a1[5] = v58;
          if ( *(*v16 + 264LL) < *(v17 + 264) )
          {
            v55 = *a1;
            v56 = a1[1];
            v35 = a1[3];
            *a1 = *v16;
            a1[1] = v35;
            *v16 = v55;
            a1[3] = v56;
          }
        }
      }
      else
      {
        if ( v18 >= v19 )
        {
          v51 = *a1;
          v52 = a1[1];
          v38 = a1[3];
          *a1 = *v16;
          a1[1] = v38;
          *v16 = v51;
          a1[3] = v52;
          if ( *(v15 + 264) >= *(*(a1 + 4) + 264LL) )
            goto LABEL_28;
          v49 = *v16;
          v50 = a1[3];
          v39 = a1[5];
          *v16 = *v14;
          a1[3] = v39;
          v21 = v49;
          v22 = v50;
        }
        else
        {
          v53 = *a1;
          v54 = a1[1];
          v20 = a1[5];
          *a1 = *v14;
          a1[1] = v20;
          v21 = v53;
          v22 = v54;
        }
        *v14 = v21;
        a1[5] = v22;
      }
LABEL_28:
      v40 = a1 + 6;
      if ( a1 + 6 == a2 )
        return 1;
      v41 = 0;
      v42 = 0;
      break;
  }
  while ( 1 )
  {
    v44 = v14;
    v14 = v40;
    v45 = *v40;
    if ( *(v45 + 264) < *(*v44 + 264LL) )
    {
      v80 = *(v14 + 3);
      v46 = v41;
      v79 = *(v14 + 8);
      do
      {
        v47 = a1 + v46;
        v48 = *(a1 + v46 + 80);
        *(v47 + 6) = *(a1 + v46 + 64);
        *(v47 + 7) = v48;
        if ( v46 == -64 )
        {
          v43 = a1;
          goto LABEL_31;
        }
        v46 -= 32;
      }
      while ( *(v45 + 264) < *(*(v47 + 4) + 264LL) );
      v43 = a1 + v46 + 96;
LABEL_31:
      *v43 = v45;
      ++v42;
      *(v43 + 24) = v80;
      *(v43 + 8) = v79;
      if ( v42 == 8 )
        return v14 + 2 == a2;
    }
    v40 = v14 + 2;
    v41 += 32;
    if ( v14 + 2 == a2 )
      return 1;
  }
}

//----- (0000000000555280) ----------------------------------------------------
__int64 __fastcall std::__sort4<TimelineValue::fromBuilder(TimelineValue::Builder const&)::$_0 &,TimelineValue::Builder::Key *>(
        float *a1,
        float *a2,
        float *a3,
        float *a4)
{
  float v4; // s0
  float v5; // s1
  unsigned int v6; // w8
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q1
  __int128 v22; // q2
  __int128 v24; // [xsp+0h] [xbp-190h]
  __int128 v25; // [xsp+10h] [xbp-180h]
  __int128 v26; // [xsp+20h] [xbp-170h]
  __int128 v27; // [xsp+30h] [xbp-160h]
  __int128 v28; // [xsp+40h] [xbp-150h]
  __int128 v29; // [xsp+50h] [xbp-140h]
  __int128 v30; // [xsp+60h] [xbp-130h]
  __int128 v31; // [xsp+70h] [xbp-120h]
  __int128 v32; // [xsp+80h] [xbp-110h]
  __int128 v33; // [xsp+90h] [xbp-100h]
  __int128 v34; // [xsp+A0h] [xbp-F0h]
  __int128 v35; // [xsp+B0h] [xbp-E0h]
  __int128 v36; // [xsp+C0h] [xbp-D0h]
  __int128 v37; // [xsp+D0h] [xbp-C0h]
  __int128 v38; // [xsp+E0h] [xbp-B0h]
  __int128 v39; // [xsp+F0h] [xbp-A0h]
  __int128 v40; // [xsp+100h] [xbp-90h]
  __int128 v41; // [xsp+110h] [xbp-80h]
  __int128 v42; // [xsp+120h] [xbp-70h]
  __int128 v43; // [xsp+130h] [xbp-60h]
  __int128 v44; // [xsp+140h] [xbp-50h]
  __int128 v45; // [xsp+150h] [xbp-40h]
  __int128 v46; // [xsp+160h] [xbp-30h]
  __int128 v47; // [xsp+170h] [xbp-20h]

  v4 = a2[1];
  v5 = a3[1];
  if ( v4 < a1[1] )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v31 = *(a1 + 1);
      v32 = *(a1 + 2);
      v30 = *a1;
      v7 = *(a3 + 1);
      v8 = *(a3 + 2);
      *a1 = *a3;
      *(a1 + 1) = v7;
      *(a1 + 2) = v8;
      *a3 = v30;
      *(a3 + 1) = v31;
      *(a3 + 2) = v32;
      goto LABEL_12;
    }
    v28 = *(a1 + 1);
    v29 = *(a1 + 2);
    v27 = *a1;
    v13 = *(a2 + 1);
    v14 = *(a2 + 2);
    *a1 = *a2;
    *(a1 + 1) = v13;
    *(a1 + 2) = v14;
    *a2 = v27;
    *(a2 + 1) = v28;
    *(a2 + 2) = v29;
    if ( a3[1] < a2[1] )
    {
      v25 = *(a2 + 1);
      v26 = *(a2 + 2);
      v24 = *a2;
      v15 = *(a3 + 1);
      v16 = *(a3 + 2);
      *a2 = *a3;
      *(a2 + 1) = v15;
      *(a2 + 2) = v16;
      *a3 = v24;
      *(a3 + 1) = v25;
      *(a3 + 2) = v26;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v37 = *(a2 + 1);
    v38 = *(a2 + 2);
    v36 = *a2;
    v9 = *(a3 + 1);
    v10 = *(a3 + 2);
    *a2 = *a3;
    *(a2 + 1) = v9;
    *(a2 + 2) = v10;
    *a3 = v36;
    *(a3 + 1) = v37;
    *(a3 + 2) = v38;
    if ( a2[1] < a1[1] )
    {
      v34 = *(a1 + 1);
      v35 = *(a1 + 2);
      v33 = *a1;
      v11 = *(a2 + 1);
      v12 = *(a2 + 2);
      *a1 = *a2;
      *(a1 + 1) = v11;
      *(a1 + 2) = v12;
      *a2 = v33;
      *(a2 + 1) = v34;
      *(a2 + 2) = v35;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( a4[1] < a3[1] )
  {
    v46 = *(a3 + 1);
    v47 = *(a3 + 2);
    v45 = *a3;
    v17 = *(a4 + 1);
    v18 = *(a4 + 2);
    *a3 = *a4;
    *(a3 + 1) = v17;
    *(a3 + 2) = v18;
    *a4 = v45;
    *(a4 + 1) = v46;
    *(a4 + 2) = v47;
    if ( a3[1] >= a2[1] )
    {
      ++v6;
    }
    else
    {
      v43 = *(a2 + 1);
      v44 = *(a2 + 2);
      v42 = *a2;
      v19 = *(a3 + 1);
      v20 = *(a3 + 2);
      *a2 = *a3;
      *(a2 + 1) = v19;
      *(a2 + 2) = v20;
      *a3 = v42;
      *(a3 + 1) = v43;
      *(a3 + 2) = v44;
      if ( a2[1] >= a1[1] )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v40 = *(a1 + 1);
        v41 = *(a1 + 2);
        v39 = *a1;
        v21 = *(a2 + 1);
        v22 = *(a2 + 2);
        *a1 = *a2;
        *(a1 + 1) = v21;
        *(a1 + 2) = v22;
        *a2 = v39;
        *(a2 + 1) = v40;
        *(a2 + 2) = v41;
      }
    }
  }
  return v6;
}

//----- (000000000055FA24) ----------------------------------------------------
__int64 __fastcall std::__sort<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int64 result,
        char *a2)
{
  __int64 v3; // x19
  __int128 *v4; // x21
  unsigned __int64 v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int128 *v9; // x22
  unsigned __int64 v10; // x8
  __int128 *v11; // x23
  __int128 *v12; // x24
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x9
  char *v16; // x8
  char *v17; // x10
  __int64 v18; // t1
  __int128 *v19; // x23
  __int64 v20; // x10
  unsigned __int64 v21; // x9
  __int64 v22; // t1
  __int64 v23; // t1
  bool v24; // w24
  __int128 *v25; // x8
  __int128 *j; // x9
  __int64 v27; // x10
  __int64 v28; // t1
  __int64 v29; // t1
  char *v30; // x20
  __int64 v31; // t1
  __int128 v32; // q0
  _QWORD *v33; // x8
  __int64 v34; // x10
  __int128 *v35; // x9
  __int64 v36; // x12
  __int64 v37; // x11
  __int128 v38; // q0
  _QWORD *v39; // x10
  __int64 i; // x9
  _QWORD *v41; // x12
  __int64 v42; // x11
  __int64 v43; // x10
  __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x13
  __int128 *v47; // x8
  __int64 v48; // x9
  __int64 v49; // x10
  __int64 v50; // t1
  __int128 *v51; // x21
  __int128 *v52; // x22
  __int128 *v53; // x23
  char *v54; // x20
  __int64 v55; // t1
  __int128 v56; // [xsp+0h] [xbp-220h]
  __int128 v57; // [xsp+10h] [xbp-210h]
  __int128 v58; // [xsp+20h] [xbp-200h]
  __int128 v59; // [xsp+30h] [xbp-1F0h]
  __int128 v60; // [xsp+40h] [xbp-1E0h]
  __int128 v61; // [xsp+50h] [xbp-1D0h]
  __int128 v62; // [xsp+60h] [xbp-1C0h]
  __int128 v63; // [xsp+70h] [xbp-1B0h]
  __int128 v64; // [xsp+80h] [xbp-1A0h]
  __int128 v65; // [xsp+90h] [xbp-190h]
  __int128 v66; // [xsp+A0h] [xbp-180h]
  __int128 v67; // [xsp+B0h] [xbp-170h]
  __int128 v68; // [xsp+C0h] [xbp-160h]
  __int128 v69; // [xsp+D0h] [xbp-150h]
  __int128 v70; // [xsp+E0h] [xbp-140h]
  __int128 v71; // [xsp+F0h] [xbp-130h]
  __int128 v72; // [xsp+100h] [xbp-120h]
  __int128 v73; // [xsp+110h] [xbp-110h]
  __int128 v74; // [xsp+120h] [xbp-100h]
  __int128 v75; // [xsp+130h] [xbp-F0h]
  __int128 v76; // [xsp+140h] [xbp-E0h]
  __int128 v77; // [xsp+150h] [xbp-D0h]
  __int128 v78; // [xsp+160h] [xbp-C0h]
  __int128 v79; // [xsp+170h] [xbp-B0h]
  __int128 v80; // [xsp+180h] [xbp-A0h]
  __int128 v81; // [xsp+190h] [xbp-90h]
  __int128 v82; // [xsp+1A0h] [xbp-80h]
  __int128 v83; // [xsp+1B0h] [xbp-70h]
  __int128 v84; // [xsp+1C0h] [xbp-60h]

  v3 = result;
LABEL_2:
  v4 = (a2 - 16);
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = &a2[-v5];
    v7 = &a2[-v5] >> 4;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v31 = *(a2 - 2);
        v30 = a2 - 16;
        if ( v31 < *v5 )
        {
          v56 = *v5;
          *v5 = *v30;
          v32 = v56;
          goto LABEL_106;
        }
        return result;
      case 3LL:
        v47 = (v5 + 16);
        v48 = *(v5 + 16);
        v50 = *(a2 - 2);
        v30 = a2 - 16;
        v49 = v50;
        if ( v48 >= *v5 )
        {
          if ( v49 < v48 )
          {
            v61 = *v47;
            *v47 = *v30;
            *v30 = v61;
            if ( *(v5 + 16) < *v5 )
            {
              v60 = *v5;
              *v5 = *v47;
              *v47 = v60;
            }
          }
        }
        else
        {
          if ( v49 >= v48 )
          {
            v58 = *v5;
            *v5 = *v47;
            *v47 = v58;
            if ( *v30 >= *(v5 + 16) )
              return result;
            v57 = *v47;
            *v47 = *v30;
            v32 = v57;
          }
          else
          {
            v59 = *v5;
            *v5 = *v30;
            v32 = v59;
          }
LABEL_106:
          *v30 = v32;
        }
        return result;
      case 4LL:
        return std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                 v5,
                 (v5 + 16),
                 (v5 + 32),
                 a2 - 1);
      case 5LL:
        v51 = (v5 + 16);
        v52 = (v5 + 32);
        v53 = (v3 + 48);
        result = std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                   v3,
                   (v3 + 16),
                   (v3 + 32),
                   (v3 + 48));
        v55 = *(a2 - 2);
        v54 = a2 - 16;
        if ( v55 < *(v3 + 48) )
        {
          v65 = *v53;
          *v53 = *v54;
          *v54 = v65;
          if ( *v53 < *v52 )
          {
            v64 = *v52;
            *v52 = *v53;
            *v53 = v64;
            if ( *v52 < *v51 )
            {
              v63 = *v51;
              *v51 = *v52;
              *v52 = v63;
              if ( *(v3 + 16) < *v3 )
              {
                v62 = *v3;
                *v3 = *v51;
                *v51 = v62;
              }
            }
          }
        }
        return result;
      default:
        if ( v6 <= 495 )
        {
          v33 = (v5 + 32);
          v34 = *(v5 + 32);
          v35 = (v5 + 16);
          v36 = *(v5 + 16);
          v37 = *v5;
          if ( v36 >= *v5 )
          {
            if ( v34 < v36 )
            {
              v70 = *v35;
              *v35 = *v33;
              *v33 = v70;
              if ( *v35 < v37 )
              {
                v69 = *v5;
                *v5 = *v35;
                *v35 = v69;
              }
            }
            goto LABEL_82;
          }
          if ( v34 >= v36 )
          {
            v67 = *v5;
            *v5 = *v35;
            *v35 = v67;
            if ( v34 >= *(v5 + 16) )
            {
LABEL_82:
              v39 = (v5 + 48);
              if ( (v5 + 48) == a2 )
                return result;
              for ( i = 0; ; i += 16 )
              {
                v42 = *v33;
                v33 = v39;
                v43 = *v39;
                if ( v43 < v42 )
                {
                  v44 = v33[1];
                  v45 = i;
                  do
                  {
                    *(v5 + v45 + 48) = *(v5 + v45 + 32);
                    if ( v45 == -32 )
                    {
                      v41 = v5;
                      goto LABEL_85;
                    }
                    v46 = *(v5 + v45 + 16);
                    v45 -= 16;
                  }
                  while ( v43 < v46 );
                  v41 = (v5 + v45 + 48);
LABEL_85:
                  *v41 = v43;
                  v41[1] = v44;
                }
                v39 = v33 + 2;
                if ( v33 + 2 == a2 )
                  return result;
              }
            }
            v66 = *v35;
            *v35 = *v33;
            v38 = v66;
          }
          else
          {
            v68 = *v5;
            *v5 = *v33;
            v38 = v68;
          }
          *v33 = v38;
          goto LABEL_82;
        }
        if ( v7 >= 0 )
          v8 = &a2[-v5] >> 4;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL));
        if ( v6 >= 15985 )
        {
          v10 = (4 * (v7 + (v7 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF0LL;
          v11 = (v3 + v10);
          v12 = (v9 + v10);
          result = std::__sort4<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                     v3,
                     (v3 + v10),
                     (v3 + ((8 * v8) & 0xFFFFFFFFFFFFFFF0LL)),
                     (v9 + v10));
          if ( *v4 < *v12 )
          {
            v74 = *v12;
            *v12 = *v4;
            *v4 = v74;
            if ( *v12 >= *v9 )
            {
              result = (result + 1);
            }
            else
            {
              v73 = *v9;
              *v9 = *v12;
              *v12 = v73;
              if ( *v9 >= *v11 )
              {
                result = (result + 2);
              }
              else
              {
                v72 = *v11;
                *v11 = *v9;
                *v9 = v72;
                if ( *v11 >= *v3 )
                {
                  result = (result + 3);
                }
                else
                {
                  result = (result + 4);
                  v71 = *v3;
                  *v3 = *v11;
                  *v11 = v71;
                }
              }
            }
          }
          goto LABEL_28;
        }
        v13 = *v9;
        v14 = *v4;
        if ( *v9 >= *v3 )
        {
          if ( v14 >= v13 )
          {
            result = 0;
            goto LABEL_28;
          }
          v79 = *v9;
          *v9 = *v4;
          *v4 = v79;
          if ( *v9 < *v3 )
          {
            v78 = *v3;
            *v3 = *v9;
            *v9 = v78;
LABEL_23:
            result = 2;
            goto LABEL_28;
          }
LABEL_25:
          result = 1;
          goto LABEL_28;
        }
        if ( v14 >= v13 )
        {
          v76 = *v3;
          *v3 = *v9;
          *v9 = v76;
          if ( *v4 < *v9 )
          {
            v75 = *v9;
            *v9 = *v4;
            *v4 = v75;
            goto LABEL_23;
          }
          goto LABEL_25;
        }
        result = 1;
        v77 = *v3;
        *v3 = *v4;
        *v4 = v77;
LABEL_28:
        v15 = *v3;
        if ( *v3 < *v9 )
        {
          v16 = a2 - 16;
          goto LABEL_34;
        }
        v17 = a2 - 32;
        while ( v3 != v17 )
        {
          v18 = *v17;
          v17 -= 16;
          if ( v18 < *v9 )
          {
            v16 = v17 + 16;
            LODWORD(result) = result + 1;
            v82 = *v3;
            *v3 = *(v17 + 1);
            *(v17 + 1) = v82;
LABEL_34:
            v19 = (v3 + 16);
            if ( v3 + 16 < v16 )
            {
              while ( 1 )
              {
                v20 = *v9;
                v21 = (v19 - 1);
                do
                {
                  v22 = *(v21 + 16);
                  v21 += 16LL;
                }
                while ( v22 < v20 );
                v19 = (v21 + 16);
                do
                {
                  v23 = *(v16 - 2);
                  v16 -= 16;
                }
                while ( v23 >= v20 );
                if ( v21 > v16 )
                  break;
                LODWORD(result) = result + 1;
                if ( v9 == v21 )
                  v9 = v16;
                v81 = *v21;
                *v21 = *v16;
                *v16 = v81;
              }
              v19 = v21;
            }
            if ( v19 != v9 && *v9 < *v19 )
            {
              LODWORD(result) = result + 1;
              v80 = *v19;
              *v19 = *v9;
              *v9 = v80;
            }
            if ( result )
            {
LABEL_50:
              if ( v19 - v3 < a2 - v19 )
              {
                result = std::__sort<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                           v3,
                           v19);
                v5 = (v19 + 1);
                goto LABEL_3;
              }
              result = std::__sort<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                         v19 + 1,
                         a2);
              a2 = v19;
              goto LABEL_2;
            }
            v5 = (v19 + 1);
            v24 = std::__insertion_sort_incomplete<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                    v3,
                    v19);
            result = std::__insertion_sort_incomplete<wendelstein::flushLayer(wendelstein::MovieClipRendererData &,int)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
                       v19 + 1,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v24 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v19;
            if ( !v24 )
              goto LABEL_2;
            return result;
          }
        }
        v25 = (v3 + 16);
        if ( v15 >= *v4 )
        {
          if ( v25 == v4 )
            return result;
          v25 = (v3 + 32);
          while ( v15 >= *(v25 - 2) )
          {
            if ( a2 == ++v25 )
              return result;
          }
          v84 = *(v25 - 1);
          *(v25 - 1) = *v4;
          *v4 = v84;
        }
        if ( v25 != v4 )
        {
          for ( j = (a2 - 16); ; *j = v83 )
          {
            v27 = *v3;
            v5 = (v25 - 1);
            do
            {
              v28 = *(v5 + 16);
              v5 += 16LL;
            }
            while ( v27 >= v28 );
            v25 = (v5 + 16);
            do
              v29 = *(j-- - 2);
            while ( v27 < v29 );
            if ( v5 >= j )
              break;
            v83 = *v5;
            *v5 = *j;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000581F90) ----------------------------------------------------
void __fastcall std::__sort<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        int *a1,
        int *a2)
{
  int *v4; // x21
  int *v5; // x25
  unsigned __int64 v6; // x8
  int *v7; // x22
  int v8; // w0
  int v9; // w23
  int *v10; // x25
  __int64 v11; // x24
  char v12; // w0
  int v13; // w9
  int *v14; // x24
  int *v15; // x26
  int v16; // w9
  int v17; // w9
  bool v18; // w22
  __int64 v19; // x22
  int v20; // w9
  int *j; // x23
  char v22; // w0
  int v23; // w9
  int v24; // w9
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 i; // x23
  __int64 v28; // x24
  __int64 v29; // x1
  __int64 v30; // x24
  char *v31; // x25
  int *v32; // x22
  int v33[4]; // [xsp+10h] [xbp-D0h] BYREF
  int v34[4]; // [xsp+20h] [xbp-C0h] BYREF
  int v35[4]; // [xsp+30h] [xbp-B0h] BYREF
  int v36[4]; // [xsp+40h] [xbp-A0h] BYREF
  int v37[4]; // [xsp+50h] [xbp-90h] BYREF
  int v38[4]; // [xsp+60h] [xbp-80h] BYREF
  int v39[4]; // [xsp+70h] [xbp-70h] BYREF
  int v40; // [xsp+80h] [xbp-60h]
  __int64 v41; // [xsp+88h] [xbp-58h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
LABEL_2:
  v4 = a2 - 6;
  v5 = a1;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    a1 = v5;
    switch ( 0xAAAAAAAAAAAAAAABLL * ((a2 - v5) >> 3) )
    {
      case 0uLL:
      case 1uLL:
        return;
      case 2uLL:
        if ( (String::operator<((a2 - 6), v5) & 1) != 0 )
        {
          String::String(v33, v5);
          String::operator=(v5, a2 - 6);
          String::operator=(a2 - 6, v33);
          String::~String(v33);
          v24 = v5[4];
          v5[4] = *(a2 - 2);
          *(a2 - 2) = v24;
        }
        return;
      case 3uLL:
        std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
          v5,
          v5 + 6,
          a2 - 6);
        return;
      case 4uLL:
        std::__sort4<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
          v5,
          v5 + 6,
          v5 + 12,
          a2 - 6);
        return;
      case 5uLL:
        std::__sort5<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
          v5,
          v5 + 6,
          v5 + 12,
          v5 + 18,
          a2 - 6);
        return;
      default:
        if ( v6 <= 167 )
        {
          v25 = (v5 + 12);
          std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
            v5,
            v5 + 6,
            v5 + 12);
          v26 = (v5 + 18);
          if ( v5 + 18 == a2 )
            return;
          for ( i = 0; ; i += 24 )
          {
            v29 = v25;
            v25 = v26;
            if ( (String::operator<(v26, v29) & 1) != 0 )
            {
              String::String(v39, v25);
              v30 = i;
              v40 = *(v25 + 16);
              do
              {
                v31 = a1 + v30;
                v32 = (a1 + v30 + 48);
                String::operator=((a1 + v30 + 72), v32);
                *(a1 + v30 + 88) = *(a1 + v30 + 64);
                if ( v30 == -48 )
                {
                  v28 = a1;
                  goto LABEL_55;
                }
                v30 -= 24;
              }
              while ( (String::operator<(v39, (v31 + 24)) & 1) != 0 );
              v28 = a1 + v30 + 72;
LABEL_55:
              String::operator=(v32, v39);
              *(v28 + 16) = v40;
              String::~String(v39);
            }
            v26 = v25 + 24;
            if ( (v25 + 24) == a2 )
              return;
          }
        }
        v7 = &v5[6 * (v6 / 0x30)];
        if ( v6 < 23977 )
          v8 = std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                 v5,
                 &v5[6 * (v6 / 0x30)],
                 a2 - 6);
        else
          v8 = std::__sort5<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                 v5,
                 &v5[6 * (v6 / 0x60)],
                 &v5[6 * (v6 / 0x30)],
                 &v5[6 * (v6 / 0x30) + 6 * (v6 / 0x60)],
                 a2 - 6);
        v9 = v8;
        if ( (String::operator<(v5, v7) & 1) != 0 )
        {
          v10 = a2 - 6;
          goto LABEL_14;
        }
        v11 = (a2 - 12);
        while ( v5 != v11 )
        {
          v12 = String::operator<(v11, v7);
          v11 -= 24;
          if ( (v12 & 1) != 0 )
          {
            String::String(v36, v5);
            v10 = (v11 + 24);
            String::operator=(a1, (v11 + 24));
            String::operator=((v11 + 24), v36);
            String::~String(v36);
            v13 = a1[4];
            ++v9;
            a1[4] = *(v11 + 40);
            *(v11 + 40) = v13;
LABEL_14:
            v14 = a1 + 6;
            if ( a1 + 6 < v10 )
            {
              while ( 1 )
              {
                v15 = v14 - 6;
                do
                  v15 += 6;
                while ( (String::operator<(v15, v7) & 1) != 0 );
                v14 = v15 + 6;
                do
                  v10 -= 6;
                while ( (String::operator<(v10, v7) & 1) == 0 );
                if ( v15 > v10 )
                  break;
                String::String(v37, v15);
                String::operator=(v15, v10);
                String::operator=(v10, v37);
                String::~String(v37);
                v16 = v15[4];
                ++v9;
                v15[4] = v10[4];
                v10[4] = v16;
                if ( v7 == v15 )
                  v7 = v10;
              }
              v14 = v15;
            }
            if ( v14 != v7 && (String::operator<(v7, v14) & 1) != 0 )
            {
              String::String(v38, v14);
              String::operator=(v14, v7);
              String::operator=(v7, v38);
              String::~String(v38);
              v17 = v14[4];
              ++v9;
              v14[4] = v7[4];
              v7[4] = v17;
            }
            if ( v9 )
            {
LABEL_30:
              if ( (0xAAAAAAAAAAAAAAABLL * ((v14 - a1) >> 3)) < (0xAAAAAAAAAAAAAAABLL * ((a2 - v14) >> 3)) )
              {
                std::__sort<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                  a1,
                  v14);
                v5 = v14 + 6;
                goto LABEL_3;
              }
              std::__sort<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                v14 + 6,
                a2);
              a2 = v14;
              goto LABEL_2;
            }
            v5 = v14 + 6;
            v18 = std::__insertion_sort_incomplete<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                    a1,
                    v14);
            if ( !std::__insertion_sort_incomplete<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
                    v14 + 6,
                    a2) )
            {
              if ( v18 )
                goto LABEL_3;
              goto LABEL_30;
            }
            a2 = v14;
            if ( !v18 )
              goto LABEL_2;
            return;
          }
        }
        v19 = (v5 + 6);
        if ( (String::operator<(v5, (a2 - 6)) & 1) == 0 )
        {
          if ( v19 == v4 )
            return;
          v19 = (v5 + 12);
          while ( (String::operator<(v5, v19 - 24) & 1) == 0 )
          {
            v19 += 24;
            if ( a2 == v19 )
              return;
          }
          String::String(v34, v19 - 24);
          String::operator=((v19 - 24), a2 - 6);
          String::operator=(a2 - 6, v34);
          String::~String(v34);
          v20 = *(v19 - 8);
          *(v19 - 8) = *(a2 - 2);
          *(a2 - 2) = v20;
        }
        if ( v19 != v4 )
        {
          for ( j = a2 - 6; ; j[4] = v23 )
          {
            do
            {
              v22 = String::operator<(a1, v19);
              v19 += 24;
            }
            while ( (v22 & 1) == 0 );
            v5 = (v19 - 24);
            do
              j -= 6;
            while ( (String::operator<(a1, j) & 1) != 0 );
            if ( v5 >= j )
              break;
            String::String(v35, v19 - 24);
            String::operator=((v19 - 24), j);
            String::operator=(j, v35);
            String::~String(v35);
            v23 = *(v19 - 8);
            *(v19 - 8) = j[4];
          }
          continue;
        }
        return;
    }
  }
}

//----- (00000000005C2B00) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        char *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int128 *v6; // x20
  __int128 v7; // q0
  __int128 *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  _QWORD *v11; // x8
  __int64 v12; // x10
  __int128 *v13; // x9
  __int64 v14; // x12
  __int64 v15; // x11
  __int128 v16; // q0
  _QWORD *v17; // x21
  _QWORD *v18; // x22
  __int128 *v19; // x23
  __int128 *v20; // x20
  __int64 v21; // t1
  _QWORD *v22; // x11
  __int64 v23; // x9
  int v24; // w10
  __int128 *v25; // x13
  __int64 v26; // x12
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x14
  __int128 v31; // [xsp+0h] [xbp-120h]
  __int128 v32; // [xsp+10h] [xbp-110h]
  __int128 v33; // [xsp+20h] [xbp-100h]
  __int128 v34; // [xsp+30h] [xbp-F0h]
  __int128 v35; // [xsp+40h] [xbp-E0h]
  __int128 v36; // [xsp+50h] [xbp-D0h]
  __int128 v37; // [xsp+60h] [xbp-C0h]
  __int128 v38; // [xsp+70h] [xbp-B0h]
  __int128 v39; // [xsp+80h] [xbp-A0h]
  __int128 v40; // [xsp+90h] [xbp-90h]
  __int128 v41; // [xsp+A0h] [xbp-80h]
  __int128 v42; // [xsp+B0h] [xbp-70h]
  __int128 v43; // [xsp+C0h] [xbp-60h]
  __int128 v44; // [xsp+D0h] [xbp-50h]
  __int128 v45; // [xsp+E0h] [xbp-40h]

  v2 = (a2 - a1) >> 4;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = (a2 - 16);
      if ( *(a2 - 2) >= *a1 )
        return 1;
      v40 = *a1;
      *a1 = *v6;
      v7 = v40;
      goto LABEL_24;
    case 3LL:
      v8 = a1 + 1;
      v9 = *(a1 + 2);
      v6 = (a2 - 16);
      v10 = *(a2 - 2);
      if ( v9 >= *a1 )
      {
        if ( v10 < v9 )
        {
          v45 = *v8;
          *v8 = *v6;
          *v6 = v45;
          if ( *(a1 + 2) < *a1 )
          {
            v44 = *a1;
            *a1 = *v8;
            *v8 = v44;
            return 1;
          }
        }
      }
      else
      {
        if ( v10 >= v9 )
        {
          v42 = *a1;
          *a1 = *v8;
          *v8 = v42;
          if ( *v6 >= *(a1 + 2) )
            return 1;
          v41 = *v8;
          *v8 = *v6;
          v7 = v41;
        }
        else
        {
          v43 = *a1;
          *a1 = *v6;
          v7 = v43;
        }
LABEL_24:
        *v6 = v7;
      }
      return 1;
    case 4LL:
      std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a2 - 1);
      return 1;
    case 5LL:
      v17 = a1 + 1;
      v18 = a1 + 2;
      v19 = a1 + 3;
      std::__sort4<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a1 + 3);
      v21 = *(a2 - 2);
      v20 = (a2 - 16);
      if ( v21 >= *(a1 + 6) )
        return 1;
      v39 = *v19;
      *v19 = *v20;
      *v20 = v39;
      if ( *v19 >= *v18 )
        return 1;
      v38 = *v18;
      *v18 = *v19;
      *v19 = v38;
      if ( *v18 >= *v17 )
        return 1;
      v37 = *v17;
      *v17 = *v18;
      *v18 = v37;
      if ( *(a1 + 2) >= *a1 )
        return 1;
      v36 = *a1;
      *a1 = *v17;
      *v17 = v36;
      return 1;
    default:
      v11 = a1 + 2;
      v12 = *(a1 + 4);
      v13 = a1 + 1;
      v14 = *(a1 + 2);
      v15 = *a1;
      if ( v14 >= *a1 )
      {
        if ( v12 < v14 )
        {
          v35 = *v13;
          *v13 = *v11;
          *v11 = v35;
          if ( *v13 < v15 )
          {
            v34 = *a1;
            *a1 = *v13;
            *v13 = v34;
          }
        }
      }
      else
      {
        if ( v12 >= v14 )
        {
          v32 = *a1;
          *a1 = *v13;
          *v13 = v32;
          if ( v12 >= *(a1 + 2) )
            goto LABEL_28;
          v31 = *v13;
          *v13 = *v11;
          v16 = v31;
        }
        else
        {
          v33 = *a1;
          *a1 = *v11;
          v16 = v33;
        }
        *v11 = v16;
      }
LABEL_28:
      v22 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v23 = 0;
      v24 = 0;
      break;
  }
  while ( 1 )
  {
    v26 = *v11;
    v11 = v22;
    v27 = *v22;
    if ( v27 < v26 )
    {
      v28 = v11[1];
      v29 = v23;
      do
      {
        *(a1 + v29 + 48) = *(a1 + v29 + 32);
        if ( v29 == -32 )
        {
          v25 = a1;
          goto LABEL_31;
        }
        v30 = *(a1 + v29 + 16);
        v29 -= 16;
      }
      while ( v27 < v30 );
      v25 = (a1 + v29 + 48);
LABEL_31:
      ++v24;
      *v25 = v27;
      *(v25 + 1) = v28;
      if ( v24 == 8 )
        return v11 + 2 == a2;
    }
    v22 = v11 + 2;
    v23 += 16;
    if ( v11 + 2 == a2 )
      return 1;
  }
}

//----- (0000000000600504) ----------------------------------------------------
__int64 __fastcall std::__sort5<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v10; // w19

  v10 = std::__sort4<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(a1, a2, a3, a4);
  if ( *(a5 + 68) < *(a4 + 68) )
  {
    std::swap<TextLinkButton>(a4, a5);
    if ( *(a4 + 68) >= *(a3 + 68) )
    {
      ++v10;
    }
    else
    {
      std::swap<TextLinkButton>(a3, a4);
      if ( *(a3 + 68) >= *(a2 + 68) )
      {
        v10 += 2;
      }
      else
      {
        std::swap<TextLinkButton>(a2, a3);
        if ( *(a2 + 68) >= *(a1 + 68) )
        {
          v10 += 3;
        }
        else
        {
          std::swap<TextLinkButton>(a1, a2);
          v10 += 4;
        }
      }
    }
  }
  return v10;
}

//----- (000000000060400C) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        __int128 *a1,
        char *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int128 *v6; // x20
  __int128 v7; // q0
  __int128 *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  _QWORD *v11; // x8
  __int64 v12; // x10
  __int128 *v13; // x9
  __int64 v14; // x12
  __int64 v15; // x11
  __int128 v16; // q0
  _QWORD *v17; // x21
  _QWORD *v18; // x22
  __int128 *v19; // x23
  __int128 *v20; // x20
  __int64 v21; // t1
  _QWORD *v22; // x11
  __int64 v23; // x9
  int v24; // w10
  __int128 *v25; // x13
  __int64 v26; // x12
  __int64 v27; // x11
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x14
  __int128 v31; // [xsp+0h] [xbp-120h]
  __int128 v32; // [xsp+10h] [xbp-110h]
  __int128 v33; // [xsp+20h] [xbp-100h]
  __int128 v34; // [xsp+30h] [xbp-F0h]
  __int128 v35; // [xsp+40h] [xbp-E0h]
  __int128 v36; // [xsp+50h] [xbp-D0h]
  __int128 v37; // [xsp+60h] [xbp-C0h]
  __int128 v38; // [xsp+70h] [xbp-B0h]
  __int128 v39; // [xsp+80h] [xbp-A0h]
  __int128 v40; // [xsp+90h] [xbp-90h]
  __int128 v41; // [xsp+A0h] [xbp-80h]
  __int128 v42; // [xsp+B0h] [xbp-70h]
  __int128 v43; // [xsp+C0h] [xbp-60h]
  __int128 v44; // [xsp+D0h] [xbp-50h]
  __int128 v45; // [xsp+E0h] [xbp-40h]

  v2 = (a2 - a1) >> 4;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = (a2 - 16);
      if ( *(a2 - 2) >= *a1 )
        return 1;
      v40 = *a1;
      *a1 = *v6;
      v7 = v40;
      goto LABEL_24;
    case 3LL:
      v8 = a1 + 1;
      v9 = *(a1 + 2);
      v6 = (a2 - 16);
      v10 = *(a2 - 2);
      if ( v9 >= *a1 )
      {
        if ( v10 < v9 )
        {
          v45 = *v8;
          *v8 = *v6;
          *v6 = v45;
          if ( *(a1 + 2) < *a1 )
          {
            v44 = *a1;
            *a1 = *v8;
            *v8 = v44;
            return 1;
          }
        }
      }
      else
      {
        if ( v10 >= v9 )
        {
          v42 = *a1;
          *a1 = *v8;
          *v8 = v42;
          if ( *v6 >= *(a1 + 2) )
            return 1;
          v41 = *v8;
          *v8 = *v6;
          v7 = v41;
        }
        else
        {
          v43 = *a1;
          *a1 = *v6;
          v7 = v43;
        }
LABEL_24:
        *v6 = v7;
      }
      return 1;
    case 4LL:
      std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a2 - 1);
      return 1;
    case 5LL:
      v17 = a1 + 1;
      v18 = a1 + 2;
      v19 = a1 + 3;
      std::__sort4<sc3dWorldCombiningRenderer::render(RenderQueue &,RenderQueue::Chunk const*,int,Material *,RenderQueue::OverrideMode,RenderQueue::DepthWriteMode)::$_0 &,wendelstein::MovieClipRendererData::BucketRange *>(
        a1,
        a1 + 2,
        a1 + 4,
        a1 + 3);
      v21 = *(a2 - 2);
      v20 = (a2 - 16);
      if ( v21 >= *(a1 + 6) )
        return 1;
      v39 = *v19;
      *v19 = *v20;
      *v20 = v39;
      if ( *v19 >= *v18 )
        return 1;
      v38 = *v18;
      *v18 = *v19;
      *v19 = v38;
      if ( *v18 >= *v17 )
        return 1;
      v37 = *v17;
      *v17 = *v18;
      *v18 = v37;
      if ( *(a1 + 2) >= *a1 )
        return 1;
      v36 = *a1;
      *a1 = *v17;
      *v17 = v36;
      return 1;
    default:
      v11 = a1 + 2;
      v12 = *(a1 + 4);
      v13 = a1 + 1;
      v14 = *(a1 + 2);
      v15 = *a1;
      if ( v14 >= *a1 )
      {
        if ( v12 < v14 )
        {
          v35 = *v13;
          *v13 = *v11;
          *v11 = v35;
          if ( *v13 < v15 )
          {
            v34 = *a1;
            *a1 = *v13;
            *v13 = v34;
          }
        }
      }
      else
      {
        if ( v12 >= v14 )
        {
          v32 = *a1;
          *a1 = *v13;
          *v13 = v32;
          if ( v12 >= *(a1 + 2) )
            goto LABEL_28;
          v31 = *v13;
          *v13 = *v11;
          v16 = v31;
        }
        else
        {
          v33 = *a1;
          *a1 = *v11;
          v16 = v33;
        }
        *v11 = v16;
      }
LABEL_28:
      v22 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v23 = 0;
      v24 = 0;
      break;
  }
  while ( 1 )
  {
    v26 = *v11;
    v11 = v22;
    v27 = *v22;
    if ( v27 < v26 )
    {
      v28 = v11[1];
      v29 = v23;
      do
      {
        *(a1 + v29 + 48) = *(a1 + v29 + 32);
        if ( v29 == -32 )
        {
          v25 = a1;
          goto LABEL_31;
        }
        v30 = *(a1 + v29 + 16);
        v29 -= 16;
      }
      while ( v27 < v30 );
      v25 = (a1 + v29 + 48);
LABEL_31:
      ++v24;
      *v25 = v27;
      *(v25 + 1) = v28;
      if ( v24 == 8 )
        return v11 + 2 == a2;
    }
    v22 = v11 + 2;
    v23 += 16;
    if ( v11 + 2 == a2 )
      return 1;
  }
}

//----- (0000000000612948) ----------------------------------------------------
__int64 __fastcall std::__sort5<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 a6)
{
  int v6; // w11
  int v7; // w12
  int v8; // w9
  float v9; // s1
  float v10; // s0
  float v11; // s2
  __int64 v12; // x10
  unsigned int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x11
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x9
  __int64 v28; // x10

  v6 = *a2;
  v7 = *a1;
  v8 = *a3;
  v9 = *(a6 + 4LL * *a2);
  v10 = *(a6 + 4LL * *a1);
  v11 = *(a6 + 4LL * *a3);
  if ( v9 >= v10 )
  {
    if ( v11 >= v9 )
    {
      v13 = 0;
      v12 = v8;
    }
    else
    {
      *a2 = v8;
      *a3 = v6;
      v14 = *a2;
      v15 = *a1;
      if ( *(a6 + 4 * v14) >= *(a6 + 4 * v15) )
      {
        v12 = v6;
        v13 = 1;
        v8 = v6;
      }
      else
      {
        *a1 = v14;
        *a2 = v15;
        v8 = *a3;
        v13 = 2;
        v12 = *a3;
      }
    }
  }
  else
  {
    v12 = v7;
    if ( v11 < v9 )
    {
      *a1 = v8;
      *a3 = v7;
      v13 = 1;
LABEL_9:
      v8 = v7;
      goto LABEL_13;
    }
    *a1 = v6;
    *a2 = v7;
    v8 = *a3;
    if ( *(a6 + 4LL * *a3) < v10 )
    {
      v13 = 2;
      *a2 = v8;
      *a3 = v7;
      goto LABEL_9;
    }
    v12 = v8;
    v13 = 1;
  }
LABEL_13:
  v16 = *a4;
  if ( *(a6 + 4 * v16) < *(a6 + 4 * v12) )
  {
    *a3 = v16;
    *a4 = v8;
    v17 = *a3;
    v18 = *a2;
    if ( *(a6 + 4 * v17) >= *(a6 + 4 * v18) )
    {
      ++v13;
    }
    else
    {
      *a2 = v17;
      *a3 = v18;
      v19 = *a2;
      v20 = *a1;
      if ( *(a6 + 4 * v19) >= *(a6 + 4 * v20) )
      {
        v13 += 2;
      }
      else
      {
        v13 += 3;
        *a1 = v19;
        *a2 = v20;
      }
    }
  }
  v21 = *a5;
  v22 = *a4;
  if ( *(a6 + 4 * v21) >= *(a6 + 4 * v22) )
    return v13;
  *a4 = v21;
  *a5 = v22;
  v23 = *a4;
  v24 = *a3;
  if ( *(a6 + 4 * v23) >= *(a6 + 4 * v24) )
    return v13 + 1;
  *a3 = v23;
  *a4 = v24;
  v25 = *a3;
  v26 = *a2;
  if ( *(a6 + 4 * v25) >= *(a6 + 4 * v26) )
    return v13 + 2;
  *a2 = v25;
  *a3 = v26;
  v27 = *a2;
  v28 = *a1;
  if ( *(a6 + 4 * v27) < *(a6 + 4 * v28) )
  {
    v13 += 4;
    *a1 = v27;
    *a2 = v28;
    return v13;
  }
  return v13 + 3;
}

//----- (000000000061742C) ----------------------------------------------------
__int64 __fastcall std::__sort5<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // x0
  __int128 v11; // q1
  __int64 v12; // x8
  __int128 v13; // q1
  __int64 v14; // x8
  __int128 v15; // q1
  __int64 v16; // x8
  __int128 v17; // q1
  __int64 v18; // x8
  __int128 v19; // [xsp+0h] [xbp-F0h]
  __int128 v20; // [xsp+10h] [xbp-E0h]
  __int64 v21; // [xsp+20h] [xbp-D0h]
  __int128 v22; // [xsp+30h] [xbp-C0h]
  __int128 v23; // [xsp+40h] [xbp-B0h]
  __int64 v24; // [xsp+50h] [xbp-A0h]
  __int128 v25; // [xsp+60h] [xbp-90h]
  __int128 v26; // [xsp+70h] [xbp-80h]
  __int64 v27; // [xsp+80h] [xbp-70h]
  __int128 v28; // [xsp+90h] [xbp-60h]
  __int128 v29; // [xsp+A0h] [xbp-50h]
  __int64 v30; // [xsp+B0h] [xbp-40h]

  result = std::__sort4<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
             a1,
             a2,
             a3,
             a4);
  if ( *(*(*(a5 + 24) + 1720LL) + 264LL) < *(*(*(a4 + 24) + 1720LL) + 264LL) )
  {
    v30 = *(a4 + 32);
    v28 = *a4;
    v29 = *(a4 + 16);
    v11 = *(a5 + 16);
    v12 = *(a5 + 32);
    *a4 = *a5;
    *(a4 + 16) = v11;
    *(a4 + 32) = v12;
    *a5 = v28;
    *(a5 + 16) = v29;
    *(a5 + 32) = v30;
    if ( *(*(*(a4 + 24) + 1720LL) + 264LL) >= *(*(*(a3 + 24) + 1720LL) + 264LL) )
    {
      return (result + 1);
    }
    else
    {
      v27 = *(a3 + 32);
      v25 = *a3;
      v26 = *(a3 + 16);
      v13 = *(a4 + 16);
      v14 = *(a4 + 32);
      *a3 = *a4;
      *(a3 + 16) = v13;
      *(a3 + 32) = v14;
      *a4 = v25;
      *(a4 + 16) = v26;
      *(a4 + 32) = v27;
      if ( *(*(*(a3 + 24) + 1720LL) + 264LL) >= *(*(*(a2 + 24) + 1720LL) + 264LL) )
      {
        return (result + 2);
      }
      else
      {
        v24 = *(a2 + 32);
        v22 = *a2;
        v23 = *(a2 + 16);
        v15 = *(a3 + 16);
        v16 = *(a3 + 32);
        *a2 = *a3;
        *(a2 + 16) = v15;
        *(a2 + 32) = v16;
        *a3 = v22;
        *(a3 + 16) = v23;
        *(a3 + 32) = v24;
        if ( *(*(*(a2 + 24) + 1720LL) + 264LL) >= *(*(*(a1 + 24) + 1720LL) + 264LL) )
        {
          return (result + 3);
        }
        else
        {
          v21 = *(a1 + 32);
          v19 = *a1;
          v20 = *(a1 + 16);
          v17 = *(a2 + 16);
          v18 = *(a2 + 32);
          *a1 = *a2;
          *(a1 + 16) = v17;
          *(a1 + 32) = v18;
          *a2 = v19;
          *(a2 + 16) = v20;
          *(a2 + 32) = v21;
          return (result + 4);
        }
      }
    }
  }
  return result;
}

//----- (000000000064363C) ----------------------------------------------------
__int64 __fastcall std::__sort5<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        int *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 result; // x0
  int v11; // [xsp+14h] [xbp-14Ch]
  __int64 v12; // [xsp+20h] [xbp-140h]
  int v13[4]; // [xsp+28h] [xbp-138h] BYREF
  __int64 v14; // [xsp+38h] [xbp-128h]
  int v15[4]; // [xsp+40h] [xbp-120h] BYREF
  __int64 v16; // [xsp+50h] [xbp-110h]
  __int64 v17; // [xsp+58h] [xbp-108h]
  int v18[4]; // [xsp+60h] [xbp-100h] BYREF
  __int64 v19; // [xsp+70h] [xbp-F0h]
  int v20[4]; // [xsp+78h] [xbp-E8h] BYREF
  __int64 v21; // [xsp+88h] [xbp-D8h]
  __int64 v22; // [xsp+90h] [xbp-D0h]
  int v23[4]; // [xsp+98h] [xbp-C8h] BYREF
  __int64 v24; // [xsp+A8h] [xbp-B8h]
  int v25[4]; // [xsp+B0h] [xbp-B0h] BYREF
  __int64 v26; // [xsp+C0h] [xbp-A0h]
  __int64 v27; // [xsp+C8h] [xbp-98h]
  int v28[4]; // [xsp+D0h] [xbp-90h] BYREF
  __int64 v29; // [xsp+E0h] [xbp-80h]
  int v30[4]; // [xsp+E8h] [xbp-78h] BYREF
  __int64 v31; // [xsp+F8h] [xbp-68h]
  __int64 v32; // [xsp+100h] [xbp-60h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = std::__sort4<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
             a1,
             a2,
             a3,
             a4);
  if ( *(a5 + 1) < *(a4 + 1) )
  {
    v11 = result;
    v17 = *a4;
    String::String(v18, (a4 + 1));
    v19 = a4[3];
    String::String(v20, (a4 + 4));
    v21 = a4[6];
    *a4 = *a5;
    String::operator=(a4 + 2, a5 + 2);
    a4[3] = a5[3];
    String::operator=(a4 + 8, a5 + 8);
    a4[6] = a5[6];
    *a5 = v17;
    String::operator=(a5 + 2, v18);
    a5[3] = v19;
    String::operator=(a5 + 8, v20);
    a5[6] = v21;
    String::~String(v20);
    String::~String(v18);
    if ( *(a4 + 1) >= *(a3 + 1) )
    {
      return (v11 + 1);
    }
    else
    {
      v22 = *a3;
      String::String(v23, (a3 + 1));
      v24 = a3[3];
      String::String(v25, (a3 + 4));
      v26 = a3[6];
      *a3 = *a4;
      String::operator=(a3 + 2, a4 + 2);
      a3[3] = a4[3];
      String::operator=(a3 + 8, a4 + 8);
      a3[6] = a4[6];
      *a4 = v22;
      String::operator=(a4 + 2, v23);
      a4[3] = v24;
      String::operator=(a4 + 8, v25);
      a4[6] = v26;
      String::~String(v25);
      String::~String(v23);
      if ( *(a3 + 1) >= *(a2 + 1) )
      {
        return (v11 + 2);
      }
      else
      {
        v27 = *a2;
        String::String(v28, (a2 + 1));
        v29 = a2[3];
        String::String(v30, (a2 + 4));
        v31 = a2[6];
        *a2 = *a3;
        String::operator=(a2 + 2, a3 + 2);
        a2[3] = a3[3];
        String::operator=(a2 + 8, a3 + 8);
        a2[6] = a3[6];
        *a3 = v27;
        String::operator=(a3 + 2, v28);
        a3[3] = v29;
        String::operator=(a3 + 8, v30);
        a3[6] = v31;
        String::~String(v30);
        String::~String(v28);
        if ( *(a2 + 1) >= a1[1] )
        {
          return (v11 + 3);
        }
        else
        {
          v12 = *a1;
          String::String(v13, (a1 + 2));
          v14 = *(a1 + 3);
          String::String(v15, (a1 + 8));
          v16 = *(a1 + 6);
          *a1 = *a2;
          String::operator=(a1 + 2, a2 + 2);
          *(a1 + 3) = a2[3];
          String::operator=(a1 + 8, a2 + 8);
          *(a1 + 6) = a2[6];
          *a2 = v12;
          String::operator=(a2 + 2, v13);
          a2[3] = v14;
          String::operator=(a2 + 8, v15);
          a2[6] = v16;
          String::~String(v15);
          String::~String(v13);
          return (v11 + 4);
        }
      }
    }
  }
  return result;
}

//----- (0000000000673208) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,Messaging::Messaging(int)::$_0>>(
        std::__thread_struct **a1)
{
  pthread_key_t *v2; // x0
  std::__thread_struct *v3; // x1
  std::__thread_struct *v4; // x20

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  Messaging::writeThread(a1[1]);
  if ( a1 )
  {
    v4 = *a1;
    *a1 = 0;
    if ( v4 )
    {
      ___ZNSt6__ndk115__thread_structD1Ev(v4);
      ___ZdlPv(v4);
    }
    ___ZdlPv(a1);
  }
  return 0;
}

//----- (000000000067E620) ----------------------------------------------------
void __fastcall std::__sort<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v4; // x21
  __int64 *v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 *v9; // x22
  unsigned __int64 v10; // x8
  int v11; // w0
  int v12; // w23
  __int64 *v13; // x26
  __int64 *v14; // x26
  char v15; // w0
  __int64 v16; // x8
  __int64 v17; // t1
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x9
  __int64 *v21; // x24
  __int64 *v22; // x27
  __int64 v23; // t1
  __int64 v24; // t1
  __int64 v25; // x9
  __int64 v26; // x9
  __int64 v27; // x9
  __int64 v28; // x9
  __int64 v29; // x9
  __int64 v30; // x9
  __int64 v31; // x9
  __int64 v32; // x9
  bool v33; // w23
  __int64 *v34; // x23
  __int64 v35; // x9
  __int64 v36; // x9
  __int64 v37; // x9
  __int64 v38; // x9
  __int64 *j; // x24
  __int64 v40; // t1
  __int64 v41; // t1
  __int64 v42; // x9
  __int64 v43; // x9
  __int64 v44; // x9
  __int64 v45; // x9
  __int64 v46; // x9
  __int64 v47; // x9
  __int64 v48; // x9
  __int64 v49; // x9
  __int64 *v50; // x21
  __int64 *v51; // x8
  __int64 i; // x23
  __int64 *v53; // x25
  __int64 *v54; // x28
  __int64 *v55; // x24
  __int64 v56; // x1
  __int64 v57; // x22
  __int64 v58; // x26
  __int64 v59; // x27
  __int64 v60; // x8
  char *v61; // x24
  void *v62; // x0
  __int128 v63; // q0
  __int64 v64; // x8
  char v65; // w0
  __int64 *v66; // x27
  void *v67; // x0
  __int64 v68; // [xsp+0h] [xbp-60h]
  __int64 v69; // [xsp+8h] [xbp-58h]

LABEL_1:
  v4 = a2 - 4;
  v5 = a1;
LABEL_2:
  while ( 2 )
  {
    v6 = a2 - v5;
    v7 = (a2 - v5) >> 5;
    a1 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return;
      case 2LL:
        if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*(a2 - 4), *v5) & 1) != 0 )
        {
          v46 = *v5;
          *v5 = *(a2 - 4);
          *(a2 - 4) = v46;
          v47 = v5[1];
          v5[1] = *(a2 - 3);
          *(a2 - 3) = v47;
          v48 = v5[2];
          v5[2] = *(a2 - 2);
          *(a2 - 2) = v48;
          v49 = v5[3];
          v5[3] = *(a2 - 1);
          *(a2 - 1) = v49;
        }
        return;
      case 3LL:
        std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
          v5,
          v5 + 4,
          a2 - 4);
        return;
      case 4LL:
        std::__sort4<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
          v5,
          v5 + 4,
          v5 + 8,
          a2 - 4);
        return;
      case 5LL:
        std::__sort5<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
          v5,
          v5 + 4,
          v5 + 8,
          v5 + 12,
          a2 - 4);
        return;
      default:
        if ( v6 <= 223 )
        {
          v50 = v5 + 8;
          std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
            v5,
            v5 + 4,
            v5 + 8);
          v51 = v5 + 12;
          if ( v5 + 12 == a2 )
            return;
          for ( i = 0; ; i += 32 )
          {
            v56 = *v50;
            v50 = v51;
            if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*v51, v56) & 1) != 0 )
            {
              v57 = *v50;
              v58 = v50[1];
              v59 = i;
              v69 = v50[2];
              v60 = v50[3];
              v50[3] = 0;
              v68 = v60;
              v50[1] = 0;
              v50[2] = 0;
              do
              {
                v61 = a1 + v59;
                v62 = *(a1 + v59 + 104);
                *(a1 + v59 + 96) = *(a1 + v59 + 64);
                if ( v62 )
                {
                  *(v61 + 14) = v62;
                  ___ZdlPv(v62);
                  *(v61 + 13) = 0;
                  *(v61 + 14) = 0;
                  *(v61 + 15) = 0;
                }
                v63 = *(v61 + 72);
                v64 = *(v61 + 11);
                *(v61 + 10) = 0;
                *(v61 + 11) = 0;
                *(v61 + 104) = v63;
                *(v61 + 15) = v64;
                *(v61 + 9) = 0;
                if ( v59 == -64 )
                {
                  v53 = a1 + 1;
                  v54 = a1 + 2;
                  v55 = a1 + 3;
                  *a1 = v57;
                  goto LABEL_58;
                }
                v65 = SkinPreview::SkinPreview(void)::$_0::operator()(v57, *(a1 + v59 + 32));
                v59 -= 32;
              }
              while ( (v65 & 1) != 0 );
              v66 = (a1 + v59);
              v53 = v66 + 13;
              v67 = v66[13];
              v54 = v66 + 14;
              v55 = v66 + 15;
              v66[12] = v57;
              if ( v67 )
              {
                v66[14] = v67;
                ___ZdlPv(v67);
                v66[13] = 0;
                v66[14] = 0;
                v66[15] = 0;
              }
LABEL_58:
              *v53 = v58;
              *v54 = v69;
              *v55 = v68;
            }
            v51 = v50 + 4;
            if ( v50 + 4 == a2 )
              return;
          }
        }
        if ( v7 >= 0 )
          v8 = (a2 - v5) >> 5;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((16 * v8) & 0xFFFFFFFFFFFFFFE0LL));
        if ( v6 < 31969 )
        {
          v11 = std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                  a1,
                  (a1 + ((16 * v8) & 0xFFFFFFFFFFFFFFE0LL)),
                  a2 - 4);
        }
        else
        {
          v10 = v7 + (v7 < 0 ? 3uLL : 0);
          v11 = std::__sort5<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                  a1,
                  (a1 + ((8 * v10) & 0xFFFFFFFFFFFFFFE0LL)),
                  (a1 + ((16 * v8) & 0xFFFFFFFFFFFFFFE0LL)),
                  (v9 + ((8 * v10) & 0xFFFFFFFFFFFFFFE0LL)),
                  a2 - 4);
        }
        v12 = v11;
        if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a1, *v9) & 1) != 0 )
        {
          v13 = a2 - 4;
          goto LABEL_16;
        }
        v14 = a2;
        while ( a1 + 8 != v14 )
        {
          v15 = SkinPreview::SkinPreview(void)::$_0::operator()(*(v14 - 8), *v9);
          v14 -= 4;
          if ( (v15 & 1) != 0 )
          {
            v16 = *a1;
            v17 = *(v14 - 4);
            v13 = v14 - 4;
            ++v12;
            *a1 = v17;
            *v13 = v16;
            v18 = a1[1];
            a1[1] = v13[1];
            v13[1] = v18;
            v19 = a1[2];
            a1[2] = v13[2];
            v13[2] = v19;
            v20 = a1[3];
            a1[3] = v13[3];
            v13[3] = v20;
LABEL_16:
            v21 = a1 + 4;
            if ( a1 + 4 < v13 )
            {
              while ( 1 )
              {
                v22 = v21 - 4;
                do
                {
                  v23 = v22[4];
                  v22 += 4;
                }
                while ( (SkinPreview::SkinPreview(void)::$_0::operator()(v23, *v9) & 1) != 0 );
                v21 = v22 + 4;
                do
                {
                  v24 = *(v13 - 4);
                  v13 -= 4;
                }
                while ( (SkinPreview::SkinPreview(void)::$_0::operator()(v24, *v9) & 1) == 0 );
                if ( v22 > v13 )
                  break;
                v25 = *v22;
                ++v12;
                *v22 = *v13;
                *v13 = v25;
                v26 = v22[1];
                if ( v9 == v22 )
                  v9 = v13;
                v22[1] = v13[1];
                v13[1] = v26;
                v27 = v22[2];
                v22[2] = v13[2];
                v13[2] = v27;
                v28 = v22[3];
                v22[3] = v13[3];
                v13[3] = v28;
              }
              v21 = v22;
            }
            if ( v21 != v9 && (SkinPreview::SkinPreview(void)::$_0::operator()(*v9, *v21) & 1) != 0 )
            {
              v29 = *v21;
              ++v12;
              *v21 = *v9;
              *v9 = v29;
              v30 = v21[1];
              v21[1] = v9[1];
              v9[1] = v30;
              v31 = v21[2];
              v21[2] = v9[2];
              v9[2] = v31;
              v32 = v21[3];
              v21[3] = v9[3];
              v9[3] = v32;
            }
            if ( v12 )
            {
LABEL_32:
              if ( v21 - a1 < a2 - v21 )
              {
                std::__sort<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                  a1,
                  v21);
                v5 = v21 + 4;
                goto LABEL_2;
              }
              std::__sort<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                v21 + 4,
                a2);
              a2 = v21;
              goto LABEL_1;
            }
            v5 = v21 + 4;
            v33 = std::__insertion_sort_incomplete<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                    a1,
                    v21);
            if ( !std::__insertion_sort_incomplete<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
                    v21 + 4,
                    a2) )
            {
              if ( v33 )
                goto LABEL_2;
              goto LABEL_32;
            }
            a2 = v21;
            if ( !v33 )
              goto LABEL_1;
            return;
          }
        }
        v34 = a1 + 4;
        if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a1, *v4) & 1) == 0 )
        {
          if ( v34 == v4 )
            return;
          v34 = a1 + 8;
          while ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a1, *(v34 - 4)) & 1) == 0 )
          {
            v34 += 4;
            if ( a2 == v34 )
              return;
          }
          v35 = *(v34 - 4);
          *(v34 - 4) = *(a2 - 4);
          *(a2 - 4) = v35;
          v36 = *(v34 - 3);
          *(v34 - 3) = *(a2 - 3);
          *(a2 - 3) = v36;
          v37 = *(v34 - 2);
          *(v34 - 2) = *(a2 - 2);
          *(a2 - 2) = v37;
          v38 = *(v34 - 1);
          *(v34 - 1) = *(a2 - 1);
          *(a2 - 1) = v38;
        }
        if ( v34 != v4 )
        {
          for ( j = a2 - 4; ; j[3] = v45 )
          {
            v5 = v34 - 4;
            do
            {
              v40 = v5[4];
              v5 += 4;
            }
            while ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a1, v40) & 1) == 0 );
            v34 = v5 + 4;
            do
            {
              v41 = *(j - 4);
              j -= 4;
            }
            while ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a1, v41) & 1) != 0 );
            if ( v5 >= j )
              break;
            v42 = *v5;
            *v5 = *j;
            *j = v42;
            v43 = v5[1];
            v5[1] = j[1];
            j[1] = v43;
            v44 = v5[2];
            v5[2] = j[2];
            j[2] = v44;
            v45 = v5[3];
            v5[3] = j[3];
          }
          continue;
        }
        return;
    }
  }
}

//----- (00000000006C9698) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        int *a1,
        int *a2)
{
  unsigned __int64 v2; // x8
  _BOOL8 result; // x0
  int v6; // w9
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x24
  int v10; // w25
  __int64 v11; // x26
  __int64 v12; // x1
  __int64 v13; // x26
  char *v14; // x27
  int *v15; // x22
  int v16[4]; // [xsp+0h] [xbp-80h] BYREF
  int v17[4]; // [xsp+10h] [xbp-70h] BYREF
  int v18; // [xsp+20h] [xbp-60h]
  __int64 v19; // [xsp+28h] [xbp-58h]

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a2 - a1) >> 3);
  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = 1;
  switch ( v2 )
  {
    case 0uLL:
    case 1uLL:
      return result;
    case 2uLL:
      if ( (String::operator<((a2 - 6), a1) & 1) == 0 )
        return 1;
      String::String(v16, a1);
      String::operator=(a1, a2 - 6);
      String::operator=(a2 - 6, v16);
      String::~String(v16);
      v6 = a1[4];
      a1[4] = *(a2 - 2);
      *(a2 - 2) = v6;
      return 1;
    case 3uLL:
      std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        a1,
        a1 + 6,
        a2 - 6);
      return 1;
    case 4uLL:
      std::__sort4<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        a1,
        a1 + 6,
        a1 + 12,
        a2 - 6);
      return 1;
    case 5uLL:
      std::__sort5<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        a1,
        a1 + 6,
        a1 + 12,
        a1 + 18,
        a2 - 6);
      return 1;
    default:
      v7 = (a1 + 12);
      std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        a1,
        a1 + 6,
        a1 + 12);
      v8 = (a1 + 18);
      if ( a1 + 18 == a2 )
        return 1;
      v9 = 0;
      v10 = 0;
      break;
  }
  while ( 1 )
  {
    v12 = v7;
    v7 = v8;
    if ( (String::operator<(v8, v12) & 1) != 0 )
    {
      String::String(v17, v7);
      v13 = v9;
      v18 = *(v7 + 16);
      do
      {
        v14 = a1 + v13;
        v15 = (a1 + v13 + 48);
        String::operator=((a1 + v13 + 72), v15);
        *(a1 + v13 + 88) = *(a1 + v13 + 64);
        if ( v13 == -48 )
        {
          v11 = a1;
          goto LABEL_8;
        }
        v13 -= 24;
      }
      while ( (String::operator<(v17, (v14 + 24)) & 1) != 0 );
      v11 = a1 + v13 + 72;
LABEL_8:
      String::operator=(v15, v17);
      ++v10;
      *(v11 + 16) = v18;
      String::~String(v17);
      if ( v10 == 8 )
        return v7 + 24 == a2;
    }
    v8 = v7 + 24;
    v9 += 24;
    if ( (v7 + 24) == a2 )
      return 1;
  }
}

//----- (00000000006EC72C) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_incomplete<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
        int *a1,
        int *a2,
        __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x11
  float v10; // s2
  float v11; // s0
  float v12; // s1
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x11
  float v16; // s1
  float v17; // s0
  float v18; // s2
  __int64 v19; // x8
  int v20; // w9
  int v21; // w10
  int v22; // w12
  float v23; // s2
  float v24; // s0
  float v25; // s1
  __int64 v26; // x11
  __int64 v27; // x9
  __int64 v28; // x10
  int *v29; // x11
  int v30; // w10
  __int64 i; // x12
  __int64 v32; // x13
  float v33; // s0
  __int64 v34; // x15
  __int64 v35; // x14
  int *v36; // x9
  __int64 v37; // x10
  __int64 v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  float v41; // s0
  __int64 v42; // x11

  v3 = 1;
  switch ( a2 - a1 )
  {
    case 0LL:
    case 1LL:
      return v3;
    case 2LL:
      v4 = *(a2 - 1);
      v5 = *a1;
      if ( *(*(a3 + 752) + 4 * v4) >= *(*(a3 + 752) + 4 * v5) )
        return 1;
      *a1 = v4;
      goto LABEL_40;
    case 3LL:
      v13 = *(a3 + 752);
      v5 = *a1;
      v14 = a1[1];
      v15 = *(a2 - 1);
      v16 = *(v13 + 4 * v14);
      v17 = *(v13 + 4 * v5);
      v18 = *(v13 + 4 * v15);
      if ( v16 >= v17 )
      {
        if ( v18 < v16 )
        {
          a1[1] = v15;
          *(a2 - 1) = v14;
          v28 = *a1;
          v27 = a1[1];
          if ( *(v13 + 4 * v27) < *(v13 + 4 * v28) )
          {
            *a1 = v27;
            a1[1] = v28;
          }
        }
      }
      else
      {
        if ( v18 >= v16 )
        {
          *a1 = v14;
          a1[1] = v5;
          v37 = *(a2 - 1);
          if ( *(v13 + 4 * v37) >= v17 )
            return 1;
          a1[1] = v37;
        }
        else
        {
          *a1 = v15;
        }
LABEL_40:
        *(a2 - 1) = v5;
      }
      return 1;
    case 4LL:
      v19 = *(a3 + 752);
      v21 = *a1;
      v20 = a1[1];
      v22 = a1[2];
      v23 = *(v19 + 4LL * v20);
      v24 = *(v19 + 4LL * *a1);
      v25 = *(v19 + 4LL * v22);
      if ( v23 < v24 )
      {
        v26 = v21;
        if ( v25 < v23 )
        {
          *a1 = v22;
LABEL_43:
          v20 = v21;
          a1[2] = v21;
          goto LABEL_45;
        }
        *a1 = v20;
        a1[1] = v21;
        if ( v25 < v24 )
        {
          a1[1] = v22;
          goto LABEL_43;
        }
        goto LABEL_44;
      }
      if ( v25 >= v23 )
      {
LABEL_44:
        v26 = v22;
        v20 = v22;
        goto LABEL_45;
      }
      v26 = v20;
      a1[1] = v22;
      a1[2] = v20;
      if ( v25 < v24 )
      {
        *a1 = v22;
        a1[1] = v21;
      }
LABEL_45:
      v38 = *(a2 - 1);
      if ( *(v19 + 4 * v38) < *(v19 + 4 * v26) )
      {
        a1[2] = v38;
        *(a2 - 1) = v20;
        v40 = a1[1];
        v39 = a1[2];
        v41 = *(v19 + 4 * v39);
        if ( v41 < *(v19 + 4 * v40) )
        {
          v42 = *a1;
          a1[1] = v39;
          a1[2] = v40;
          if ( v41 < *(v19 + 4 * v42) )
          {
            *a1 = v39;
            a1[1] = v42;
          }
        }
      }
      return 1;
    case 5LL:
      std::__sort5<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a2 - 1,
        *(a3 + 752));
      return 1;
    default:
      v6 = *(a3 + 752);
      v8 = *a1;
      v7 = a1[1];
      v9 = a1[2];
      v10 = *(v6 + 4 * v7);
      v11 = *(v6 + 4 * v8);
      v12 = *(v6 + 4 * v9);
      if ( v10 < v11 )
      {
        if ( v12 < v10 )
        {
          *a1 = v9;
LABEL_25:
          LODWORD(v7) = v8;
          a1[2] = v8;
          goto LABEL_27;
        }
        *a1 = v7;
        a1[1] = v8;
        if ( v12 < v11 )
        {
          a1[1] = v9;
          goto LABEL_25;
        }
        goto LABEL_26;
      }
      if ( v12 >= v10 )
      {
LABEL_26:
        LODWORD(v7) = v9;
        goto LABEL_27;
      }
      a1[1] = v9;
      a1[2] = v7;
      if ( v12 < v11 )
      {
        *a1 = v9;
        a1[1] = v8;
      }
LABEL_27:
      v29 = a1 + 3;
      if ( a1 + 3 == a2 )
      {
        return 1;
      }
      else
      {
        v30 = 0;
        for ( i = 12; ; i += 4 )
        {
          v32 = *v29;
          v33 = *(v6 + 4 * v32);
          if ( v33 < *(v6 + 4LL * v7) )
          {
            v34 = i;
            while ( 1 )
            {
              v35 = v34 - 4;
              *(a1 + v34) = v7;
              if ( v34 == 4 )
                break;
              v7 = *(a1 + v34 - 8);
              v34 -= 4;
              if ( v33 >= *(v6 + 4 * v7) )
              {
                v36 = (a1 + v35);
                goto LABEL_35;
              }
            }
            v36 = a1;
LABEL_35:
            ++v30;
            *v36 = v32;
            if ( v30 == 8 )
              break;
          }
          if ( v29 + 1 == a2 )
            return 1;
          LODWORD(v7) = *v29++;
        }
        return v29 + 1 == a2;
      }
  }
}

//----- (000000000072A4E4) ----------------------------------------------------
__int64 __fastcall std::__sort4<ImpostorAtlas::addImpostor(Impostor *,bool,bool)::$_0 &,ImpostorAtlas::Entry *>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w8
  __int128 v7; // q1
  __int128 v8; // q1
  __int128 v9; // q1
  __int128 v10; // q1
  __int128 v11; // q1
  __int128 v12; // q1
  __int128 v13; // q1
  __int128 v14; // q1
  __int128 v16; // [xsp+0h] [xbp-110h]
  __int128 v17; // [xsp+10h] [xbp-100h]
  __int128 v18; // [xsp+20h] [xbp-F0h]
  __int128 v19; // [xsp+30h] [xbp-E0h]
  __int128 v20; // [xsp+40h] [xbp-D0h]
  __int128 v21; // [xsp+50h] [xbp-C0h]
  __int128 v22; // [xsp+60h] [xbp-B0h]
  __int128 v23; // [xsp+70h] [xbp-A0h]
  __int128 v24; // [xsp+80h] [xbp-90h]
  __int128 v25; // [xsp+90h] [xbp-80h]
  __int128 v26; // [xsp+A0h] [xbp-70h]
  __int128 v27; // [xsp+B0h] [xbp-60h]
  __int128 v28; // [xsp+C0h] [xbp-50h]
  __int128 v29; // [xsp+D0h] [xbp-40h]
  __int128 v30; // [xsp+E0h] [xbp-30h]
  __int128 v31; // [xsp+F0h] [xbp-20h]

  v4 = *(*a2 + 264LL);
  v5 = *(*a3 + 264LL);
  if ( v4 < *(*a1 + 264LL) )
  {
    if ( v5 < v4 )
    {
      v6 = 1;
      v20 = *a1;
      v21 = a1[1];
      v7 = a3[1];
      *a1 = *a3;
      a1[1] = v7;
      *a3 = v20;
      a3[1] = v21;
      goto LABEL_12;
    }
    v18 = *a1;
    v19 = a1[1];
    v10 = a2[1];
    *a1 = *a2;
    a1[1] = v10;
    *a2 = v18;
    a2[1] = v19;
    if ( *(*a3 + 264LL) < *(*a2 + 264LL) )
    {
      v16 = *a2;
      v17 = a2[1];
      v11 = a3[1];
      *a2 = *a3;
      a2[1] = v11;
      *a3 = v16;
      a3[1] = v17;
      goto LABEL_9;
    }
LABEL_10:
    v6 = 1;
    goto LABEL_12;
  }
  if ( v5 < v4 )
  {
    v24 = *a2;
    v25 = a2[1];
    v8 = a3[1];
    *a2 = *a3;
    a2[1] = v8;
    *a3 = v24;
    a3[1] = v25;
    if ( *(*a2 + 264LL) < *(*a1 + 264LL) )
    {
      v22 = *a1;
      v23 = a1[1];
      v9 = a2[1];
      *a1 = *a2;
      a1[1] = v9;
      *a2 = v22;
      a2[1] = v23;
LABEL_9:
      v6 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  if ( *(*a4 + 264LL) < *(*a3 + 264LL) )
  {
    v30 = *a3;
    v31 = a3[1];
    v12 = a4[1];
    *a3 = *a4;
    a3[1] = v12;
    *a4 = v30;
    a4[1] = v31;
    if ( *(*a3 + 264LL) >= *(*a2 + 264LL) )
    {
      ++v6;
    }
    else
    {
      v28 = *a2;
      v29 = a2[1];
      v13 = a3[1];
      *a2 = *a3;
      a2[1] = v13;
      *a3 = v28;
      a3[1] = v29;
      if ( *(*a2 + 264LL) >= *(*a1 + 264LL) )
      {
        v6 += 2;
      }
      else
      {
        v6 += 3;
        v26 = *a1;
        v27 = a1[1];
        v14 = a2[1];
        *a1 = *a2;
        a1[1] = v14;
        *a2 = v26;
        a2[1] = v27;
      }
    }
  }
  return v6;
}

//----- (000000000072C578) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_incomplete<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // w8
  __int128 v3; // q1
  __int64 v4; // x8
  int v5; // w10
  int v6; // w11
  __int128 *v7; // x8
  __int128 *v8; // x9
  __int128 v9; // q1
  __int64 v10; // x8
  __int128 v11; // q0
  __int128 v12; // q1
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x11
  int v16; // w12
  int v17; // w13
  __int64 v18; // x8
  __int128 *v19; // x9
  __int128 v20; // q1
  __int64 v21; // x9
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // x9
  __int128 v25; // q1
  __int64 v26; // x10
  __int128 v27; // q1
  __int64 v28; // x9
  __int128 v29; // q1
  __int64 v30; // x11
  __int128 v31; // q1
  __int64 v32; // x10
  __int128 v33; // q1
  __int64 v34; // x10
  __int128 v35; // q1
  __int64 v36; // x10
  __int128 v37; // q1
  __int64 v38; // x10
  __int128 v39; // q1
  __int64 v40; // x10
  __int64 v41; // x11
  __int64 v42; // x9
  int v43; // w10
  __int64 v44; // x13
  __int64 v45; // x12
  __int64 v46; // x13
  __int64 v47; // x11
  __int64 v48; // x12
  __int64 v49; // x14
  __int128 v50; // q1
  __int64 v51; // x15
  __int128 v53; // [xsp+0h] [xbp-240h]
  __int64 v54; // [xsp+10h] [xbp-230h]
  __int128 v55; // [xsp+20h] [xbp-220h]
  __int128 v56; // [xsp+30h] [xbp-210h]
  __int64 v57; // [xsp+40h] [xbp-200h]
  __int128 v58; // [xsp+50h] [xbp-1F0h]
  __int128 v59; // [xsp+60h] [xbp-1E0h]
  __int64 v60; // [xsp+70h] [xbp-1D0h]
  __int128 v61; // [xsp+80h] [xbp-1C0h]
  __int128 v62; // [xsp+90h] [xbp-1B0h]
  __int64 v63; // [xsp+A0h] [xbp-1A0h]
  __int128 v64; // [xsp+B0h] [xbp-190h]
  __int128 v65; // [xsp+C0h] [xbp-180h]
  __int64 v66; // [xsp+D0h] [xbp-170h]
  __int128 v67; // [xsp+E0h] [xbp-160h]
  __int128 v68; // [xsp+F0h] [xbp-150h]
  __int64 v69; // [xsp+100h] [xbp-140h]
  __int128 v70; // [xsp+110h] [xbp-130h]
  __int128 v71; // [xsp+120h] [xbp-120h]
  __int64 v72; // [xsp+130h] [xbp-110h]
  __int128 v73; // [xsp+140h] [xbp-100h]
  __int128 v74; // [xsp+150h] [xbp-F0h]
  __int64 v75; // [xsp+160h] [xbp-E0h]
  __int128 v76; // [xsp+170h] [xbp-D0h]
  __int128 v77; // [xsp+180h] [xbp-C0h]
  __int64 v78; // [xsp+190h] [xbp-B0h]
  __int128 v79; // [xsp+1A0h] [xbp-A0h]
  __int128 v80; // [xsp+1B0h] [xbp-90h]
  __int64 v81; // [xsp+1C0h] [xbp-80h]
  __int128 v82; // [xsp+1D0h] [xbp-70h]
  __int128 v83; // [xsp+1E0h] [xbp-60h]
  __int64 v84; // [xsp+1F0h] [xbp-50h]
  __int128 v85; // [xsp+200h] [xbp-40h]
  __int128 v86; // [xsp+210h] [xbp-30h]
  __int64 v87; // [xsp+220h] [xbp-20h]

  v2 = 1;
  switch ( 0xCCCCCCCCCCCCCCCDLL * ((a2 - a1) >> 3) )
  {
    case 0uLL:
    case 1uLL:
      return v2;
    case 2uLL:
      if ( *(*(*(a2 - 16) + 1720LL) + 264LL) < *(*(*(a1 + 24) + 1720LL) + 264LL) )
      {
        v72 = *(a1 + 32);
        v70 = *a1;
        v71 = *(a1 + 16);
        v3 = *(a2 - 24);
        v4 = *(a2 - 8);
        *a1 = *(a2 - 40);
        *(a1 + 16) = v3;
        *(a1 + 32) = v4;
        *(a2 - 24) = v71;
        *(a2 - 8) = v72;
        *(a2 - 40) = v70;
      }
      return 1;
    case 3uLL:
      v5 = *(*(*(a1 + 64) + 1720LL) + 264LL);
      v6 = *(*(*(a2 - 16) + 1720LL) + 264LL);
      v7 = (a1 + 40);
      v8 = (a2 - 40);
      if ( v5 >= *(*(*(a1 + 24) + 1720LL) + 264LL) )
      {
        if ( v6 < v5 )
        {
          v87 = *(a1 + 72);
          v85 = *v7;
          v86 = *(a1 + 56);
          v25 = *(a2 - 24);
          v26 = *(a2 - 8);
          *v7 = *v8;
          *(a1 + 56) = v25;
          *(a1 + 72) = v26;
          *v8 = v85;
          *(a2 - 24) = v86;
          *(a2 - 8) = v87;
          if ( *(*(*(a1 + 64) + 1720LL) + 264LL) < *(*(*(a1 + 24) + 1720LL) + 264LL) )
          {
            v84 = *(a1 + 32);
            v82 = *a1;
            v83 = *(a1 + 16);
            v27 = *(a1 + 56);
            v28 = *(a1 + 72);
            *a1 = *v7;
            *(a1 + 16) = v27;
            *(a1 + 32) = v28;
            *v7 = v82;
            *(a1 + 56) = v83;
            *(a1 + 72) = v84;
          }
        }
      }
      else
      {
        if ( v6 >= v5 )
        {
          v78 = *(a1 + 32);
          v76 = *a1;
          v77 = *(a1 + 16);
          v33 = *(a1 + 56);
          v34 = *(a1 + 72);
          *a1 = *v7;
          *(a1 + 16) = v33;
          *(a1 + 32) = v34;
          *v7 = v76;
          *(a1 + 56) = v77;
          *(a1 + 72) = v78;
          if ( *(*(*(a2 - 16) + 1720LL) + 264LL) >= *(*(*(a1 + 64) + 1720LL) + 264LL) )
            return 1;
          v75 = *(a1 + 72);
          v73 = *v7;
          v74 = *(a1 + 56);
          v35 = *(a2 - 24);
          v36 = *(a2 - 8);
          *v7 = *v8;
          *(a1 + 56) = v35;
          *(a1 + 72) = v36;
          v11 = v73;
          v12 = v74;
          v13 = v75;
        }
        else
        {
          v81 = *(a1 + 32);
          v79 = *a1;
          v80 = *(a1 + 16);
          v9 = *(a2 - 24);
          v10 = *(a2 - 8);
          *a1 = *v8;
          *(a1 + 16) = v9;
          *(a1 + 32) = v10;
          v11 = v79;
          v12 = v80;
          v13 = v81;
        }
        *v8 = v11;
        *(a2 - 24) = v12;
        *(a2 - 8) = v13;
      }
      return 1;
    case 4uLL:
      std::__sort4<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        a1,
        (a1 + 40),
        (a1 + 80),
        (a2 - 40));
      return 1;
    case 5uLL:
      std::__sort5<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
        a1,
        a1 + 40,
        a1 + 80,
        a1 + 120,
        a2 - 40);
      return 1;
    default:
      v14 = *(a1 + 24);
      v15 = *(a1 + 104);
      v16 = *(*(*(a1 + 64) + 1720LL) + 264LL);
      v17 = *(*(v15 + 1720) + 264LL);
      v18 = a1 + 80;
      v19 = (a1 + 40);
      if ( v16 >= *(*(v14 + 1720) + 264LL) )
      {
        if ( v17 < v16 )
        {
          v69 = *(a1 + 72);
          v67 = *v19;
          v68 = *(a1 + 56);
          v29 = *(a1 + 96);
          v30 = *(a1 + 112);
          *v19 = *v18;
          *(a1 + 56) = v29;
          *(a1 + 72) = v30;
          *v18 = v67;
          *(a1 + 96) = v68;
          *(a1 + 112) = v69;
          if ( *(*(*(a1 + 64) + 1720LL) + 264LL) < *(*(v14 + 1720) + 264LL) )
          {
            v66 = *(a1 + 32);
            v64 = *a1;
            v65 = *(a1 + 16);
            v31 = *(a1 + 56);
            v32 = *(a1 + 72);
            *a1 = *v19;
            *(a1 + 16) = v31;
            *(a1 + 32) = v32;
            *v19 = v64;
            *(a1 + 56) = v65;
            *(a1 + 72) = v66;
          }
        }
      }
      else
      {
        if ( v17 >= v16 )
        {
          v60 = *(a1 + 32);
          v58 = *a1;
          v59 = *(a1 + 16);
          v37 = *(a1 + 56);
          v38 = *(a1 + 72);
          *a1 = *v19;
          *(a1 + 16) = v37;
          *(a1 + 32) = v38;
          *v19 = v58;
          *(a1 + 56) = v59;
          *(a1 + 72) = v60;
          if ( *(*(v15 + 1720) + 264LL) >= *(*(*(a1 + 64) + 1720LL) + 264LL) )
            goto LABEL_24;
          v57 = *(a1 + 72);
          v55 = *v19;
          v56 = *(a1 + 56);
          v39 = *(a1 + 96);
          v40 = *(a1 + 112);
          *v19 = *v18;
          *(a1 + 56) = v39;
          *(a1 + 72) = v40;
          v22 = v55;
          v23 = v56;
          v24 = v57;
        }
        else
        {
          v63 = *(a1 + 32);
          v61 = *a1;
          v62 = *(a1 + 16);
          v20 = *(a1 + 96);
          v21 = *(a1 + 112);
          *a1 = *v18;
          *(a1 + 16) = v20;
          *(a1 + 32) = v21;
          v22 = v61;
          v23 = v62;
          v24 = v63;
        }
        *v18 = v22;
        *(a1 + 96) = v23;
        *(a1 + 112) = v24;
      }
LABEL_24:
      v41 = a1 + 120;
      if ( a1 + 120 == a2 )
        return 1;
      v42 = 0;
      v43 = 0;
      break;
  }
  while ( 1 )
  {
    v45 = v18;
    v18 = v41;
    if ( *(*(*(v41 + 24) + 1720LL) + 264LL) < *(*(*(v45 + 24) + 1720LL) + 264LL) )
    {
      v46 = v42;
      v54 = *(v41 + 16);
      v53 = *v41;
      v47 = *(v41 + 24);
      v48 = *(v18 + 32);
      do
      {
        v49 = a1 + v46;
        v50 = *(a1 + v46 + 96);
        v51 = *(a1 + v46 + 112);
        *(v49 + 120) = *(a1 + v46 + 80);
        *(v49 + 136) = v50;
        *(v49 + 152) = v51;
        if ( v46 == -80 )
        {
          v44 = a1;
          goto LABEL_27;
        }
        v46 -= 40;
      }
      while ( *(*(v47 + 1720) + 264LL) < *(*(*(v49 + 64) + 1720LL) + 264LL) );
      v44 = a1 + v46 + 120;
LABEL_27:
      ++v43;
      *v44 = v53;
      *(v44 + 16) = v54;
      *(v44 + 24) = v47;
      *(v44 + 32) = v48;
      if ( v43 == 8 )
        return v18 + 40 == a2;
    }
    v41 = v18 + 40;
    v42 += 40;
    if ( v18 + 40 == a2 )
      return 1;
  }
}

//----- (000000000074E9B4) ----------------------------------------------------
__int64 __fastcall std::__sort4<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int v8; // w19
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x9

  v8 = std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
         a1,
         a2,
         a3);
  if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a4, *a3) & 1) != 0 )
  {
    v9 = *a3;
    *a3 = *a4;
    *a4 = v9;
    v10 = a3[1];
    a3[1] = a4[1];
    a4[1] = v10;
    v11 = a3[2];
    a3[2] = a4[2];
    a4[2] = v11;
    v12 = a3[3];
    a3[3] = a4[3];
    a4[3] = v12;
    if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a3, *a2) & 1) != 0 )
    {
      v13 = *a2;
      *a2 = *a3;
      *a3 = v13;
      v14 = a2[1];
      a2[1] = a3[1];
      a3[1] = v14;
      v15 = a2[2];
      a2[2] = a3[2];
      a3[2] = v15;
      v16 = a2[3];
      a2[3] = a3[3];
      a3[3] = v16;
      if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a2, *a1) & 1) != 0 )
      {
        v17 = *a1;
        v8 += 3;
        *a1 = *a2;
        *a2 = v17;
        v18 = a1[1];
        a1[1] = a2[1];
        a2[1] = v18;
        v19 = a1[2];
        a1[2] = a2[2];
        a2[2] = v19;
        v20 = a1[3];
        a1[3] = a2[3];
        a2[3] = v20;
      }
      else
      {
        v8 += 2;
      }
    }
    else
    {
      ++v8;
    }
  }
  return v8;
}

//----- (0000000000750A64) ----------------------------------------------------
void __fastcall std::__sort<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(char *a1, char *a2)
{
  char *v4; // x21
  char *v5; // x22
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x24
  __int64 v8; // x22
  int v9; // w23
  int v10; // w8
  int v11; // w9
  unsigned __int64 v12; // x25
  char *v13; // x23
  int v14; // w8
  _DWORD *v15; // x23
  int v16; // t1
  int v17; // w9
  char *v18; // x10
  int v19; // w11
  __int64 v20; // x24
  int v21; // w8
  unsigned __int64 v22; // x26
  int v23; // w9
  int v24; // w9
  bool v25; // w23
  char *v26; // x24
  __int64 v27; // x0
  __int64 v28; // x1
  unsigned __int64 i; // x23
  int v30; // w8
  int v31; // w9
  int v32; // w9
  int v33; // w8
  int v34; // w9
  _DWORD *v35; // x21
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x8
  __int64 v39; // x23
  __int128 v40; // q0
  int v41; // w9
  __int128 v42; // q0
  __int64 v43; // x22
  char *v44; // x24
  int *v45; // x25
  int v46; // w8
  int v47; // w9
  __int64 v48; // x0
  __int64 v49; // x1
  int v50[4]; // [xsp+30h] [xbp-B0h] BYREF
  int v51[4]; // [xsp+40h] [xbp-A0h] BYREF
  int v52[4]; // [xsp+50h] [xbp-90h] BYREF
  int v53[4]; // [xsp+60h] [xbp-80h] BYREF
  __int128 v54; // [xsp+70h] [xbp-70h]
  char v55; // [xsp+80h] [xbp-60h]
  __int64 v56; // [xsp+88h] [xbp-58h]

  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
LABEL_2:
  v4 = a2 - 88;
  v5 = a1;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    a1 = v5;
    switch ( 0x2E8BA2E8BA2E8BA3LL * ((a2 - v5) >> 3) )
    {
      case 0LL:
      case 1LL:
        return;
      case 2LL:
        if ( *(a2 - 5) < *(v5 + 17) )
          goto LABEL_83;
        return;
      case 3LL:
        v46 = *(v5 + 39);
        v47 = *(a2 - 5);
        if ( v46 >= *(v5 + 17) )
        {
          if ( v47 < v46 )
          {
            std::swap<TextLinkButton>((v5 + 88), (a2 - 88));
            if ( *(v5 + 39) < *(v5 + 17) )
            {
              v48 = v5;
              v49 = (v5 + 88);
              goto LABEL_85;
            }
          }
        }
        else
        {
          if ( v47 < v46 )
          {
LABEL_83:
            v48 = v5;
LABEL_84:
            v49 = (a2 - 88);
LABEL_85:
            std::swap<TextLinkButton>(v48, v49);
            return;
          }
          std::swap<TextLinkButton>(v5, (v5 + 88));
          if ( *(a2 - 5) < *(v5 + 39) )
          {
            v48 = (v5 + 88);
            goto LABEL_84;
          }
        }
        return;
      case 4LL:
        std::__sort4<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(v5, (v5 + 88), (v5 + 176), (a2 - 88));
        return;
      case 5LL:
        std::__sort5<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
          v5,
          (v5 + 88),
          (v5 + 176),
          (v5 + 264),
          (a2 - 88));
        return;
      default:
        if ( v6 <= 615 )
        {
          v33 = *(v5 + 39);
          v34 = *(v5 + 61);
          v35 = v5 + 176;
          if ( v33 >= *(v5 + 17) )
          {
            if ( v34 >= v33 || (std::swap<TextLinkButton>((v5 + 88), (v5 + 176)), *(v5 + 39) >= *(v5 + 17)) )
            {
LABEL_72:
              v38 = (v5 + 264);
              if ( v5 + 264 != a2 )
              {
                v39 = 0;
                do
                {
                  v41 = v35[17];
                  v35 = v38;
                  if ( *(v38 + 68) < v41 )
                  {
                    String::String(v50, v38);
                    String::String(v51, (v35 + 4));
                    String::String(v52, (v35 + 8));
                    String::String(v53, (v35 + 12));
                    v42 = *(v35 + 4);
                    v43 = v39;
                    v55 = *(v35 + 80);
                    v54 = v42;
                    do
                    {
                      v44 = &a1[v43];
                      v45 = &a1[v43 + 176];
                      String::operator=(&a1[v43 + 264], v45);
                      String::operator=(v44 + 70, v44 + 48);
                      String::operator=(v44 + 74, v44 + 52);
                      String::operator=(v44 + 78, v44 + 56);
                      *(v44 + 328) = *(v44 + 15);
                      v44[344] = v44[256];
                      if ( v43 == -176 )
                        break;
                      v43 -= 88;
                    }
                    while ( SDWORD1(v54) < *(v44 + 39) );
                    String::operator=(v45, v50);
                    String::operator=(v44 + 48, v51);
                    String::operator=(v44 + 52, v52);
                    String::operator=(v44 + 56, v53);
                    v40 = v54;
                    v44[256] = v55;
                    *(v44 + 15) = v40;
                    String::~String(v53);
                    String::~String(v52);
                    String::~String(v51);
                    String::~String(v50);
                  }
                  v38 = (v35 + 22);
                  v39 += 88;
                }
                while ( v35 + 22 != a2 );
              }
              return;
            }
            v36 = v5;
            v37 = (v5 + 88);
          }
          else
          {
            v36 = v5;
            if ( v34 >= v33 )
            {
              std::swap<TextLinkButton>(v5, (v5 + 88));
              if ( *(v5 + 61) >= *(v5 + 39) )
                goto LABEL_72;
              v36 = (v5 + 88);
            }
            v37 = (v5 + 176);
          }
          std::swap<TextLinkButton>(v36, v37);
          goto LABEL_72;
        }
        v7 = v6 / 0xB0;
        v8 = &v5[88 * (v6 / 0xB0)];
        if ( v6 >= 87913 )
        {
          v9 = std::__sort5<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
                 a1,
                 &a1[88 * (v6 / 0x160)],
                 &a1[88 * (v6 / 0xB0)],
                 v8 + 88 * (v6 / 0x160),
                 (a2 - 88));
          goto LABEL_7;
        }
        v13 = &a1[88 * v7];
        v16 = *(v13 + 17);
        v15 = v13 + 68;
        v14 = v16;
        v17 = *(a2 - 5);
        if ( v16 >= *(a1 + 17) )
        {
          if ( v17 >= v14 )
          {
            v9 = 0;
            goto LABEL_7;
          }
          std::swap<TextLinkButton>(v8, (a2 - 88));
          if ( *v15 < *(a1 + 17) )
          {
            v27 = a1;
            v28 = v8;
LABEL_45:
            std::swap<TextLinkButton>(v27, v28);
            v9 = 2;
            goto LABEL_7;
          }
        }
        else
        {
          if ( v17 < v14 )
          {
            std::swap<TextLinkButton>(a1, (a2 - 88));
            v9 = 1;
            goto LABEL_7;
          }
          std::swap<TextLinkButton>(a1, v8);
          if ( *(a2 - 5) < *v15 )
          {
            v27 = v8;
            v28 = (a2 - 88);
            goto LABEL_45;
          }
        }
        v9 = 1;
LABEL_7:
        v10 = *(a1 + 17);
        v11 = *&a1[88 * v7 + 68];
        if ( v10 < v11 )
        {
          v12 = (a2 - 88);
          goto LABEL_16;
        }
        v18 = a2 - 176;
        while ( a1 != v18 )
        {
          v19 = *(v18 + 17);
          v18 -= 88;
          if ( v19 < v11 )
          {
            v12 = (v18 + 88);
            std::swap<TextLinkButton>(a1, (v18 + 88));
            ++v9;
LABEL_16:
            v20 = (a1 + 88);
            if ( (a1 + 88) < v12 )
            {
              while ( 1 )
              {
                v21 = *(v8 + 68);
                v22 = v20 - 88;
                do
                {
                  v23 = *(v22 + 156);
                  v22 += 88LL;
                }
                while ( v23 < v21 );
                v20 = v22 + 88;
                do
                {
                  v24 = *(v12 - 20);
                  v12 -= 88LL;
                }
                while ( v24 >= v21 );
                if ( v22 > v12 )
                  break;
                std::swap<TextLinkButton>(v22, v12);
                ++v9;
                if ( v8 == v22 )
                  v8 = v12;
              }
              v20 = v22;
            }
            if ( v20 != v8 && *(v8 + 68) < *(v20 + 68) )
            {
              std::swap<TextLinkButton>(v20, v8);
              ++v9;
            }
            if ( v9 )
            {
LABEL_32:
              if ( 0x2E8BA2E8BA2E8BA3LL * ((v20 - a1) >> 3) < 0x2E8BA2E8BA2E8BA3LL * (&a2[-v20] >> 3) )
              {
                std::__sort<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(a1, v20);
                v5 = (v20 + 88);
                goto LABEL_3;
              }
              std::__sort<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(v20 + 88, a2);
              a2 = v20;
              goto LABEL_2;
            }
            v5 = (v20 + 88);
            v25 = std::__insertion_sort_incomplete<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(a1, v20);
            if ( !std::__insertion_sort_incomplete<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(
                    (v20 + 88),
                    a2) )
            {
              if ( v25 )
                goto LABEL_3;
              goto LABEL_32;
            }
            a2 = v20;
            if ( !v25 )
              goto LABEL_2;
            return;
          }
        }
        v26 = a1 + 88;
        if ( v10 >= *(a2 - 5) )
        {
          if ( v26 == v4 )
            return;
          v26 = a1 + 176;
          while ( v10 >= *(v26 - 5) )
          {
            v26 += 88;
            if ( a2 == v26 )
              return;
          }
          std::swap<TextLinkButton>((v26 - 88), (a2 - 88));
        }
        if ( v26 != v4 )
        {
          for ( i = (a2 - 88); ; std::swap<TextLinkButton>((v26 - 88), i) )
          {
            v30 = *(a1 + 17);
            do
            {
              v31 = *(v26 + 17);
              v26 += 88;
            }
            while ( v30 >= v31 );
            v5 = v26 - 88;
            do
            {
              v32 = *(i - 20);
              i -= 88LL;
            }
            while ( v30 < v32 );
            if ( v5 >= i )
              break;
          }
          continue;
        }
        return;
    }
  }
}

//----- (00000000007663BC) ----------------------------------------------------
__int64 __fastcall std::__sort5<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  unsigned int v10; // w19
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x9
  __int64 v21; // x9
  __int64 v22; // x9
  __int64 v23; // x9
  __int64 v24; // x9
  __int64 v25; // x9
  __int64 v26; // x9

  v10 = std::__sort4<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
          a1,
          a2,
          a3,
          a4);
  if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a5, *a4) & 1) != 0 )
  {
    v11 = *a4;
    *a4 = *a5;
    *a5 = v11;
    v12 = a4[1];
    a4[1] = a5[1];
    a5[1] = v12;
    v13 = a4[2];
    a4[2] = a5[2];
    a5[2] = v13;
    v14 = a4[3];
    a4[3] = a5[3];
    a5[3] = v14;
    if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a4, *a3) & 1) != 0 )
    {
      v15 = *a3;
      *a3 = *a4;
      *a4 = v15;
      v16 = a3[1];
      a3[1] = a4[1];
      a4[1] = v16;
      v17 = a3[2];
      a3[2] = a4[2];
      a4[2] = v17;
      v18 = a3[3];
      a3[3] = a4[3];
      a4[3] = v18;
      if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a3, *a2) & 1) != 0 )
      {
        v19 = *a2;
        *a2 = *a3;
        *a3 = v19;
        v20 = a2[1];
        a2[1] = a3[1];
        a3[1] = v20;
        v21 = a2[2];
        a2[2] = a3[2];
        a3[2] = v21;
        v22 = a2[3];
        a2[3] = a3[3];
        a3[3] = v22;
        if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a2, *a1) & 1) != 0 )
        {
          v23 = *a1;
          v10 += 4;
          *a1 = *a2;
          *a2 = v23;
          v24 = a1[1];
          a1[1] = a2[1];
          a2[1] = v24;
          v25 = a1[2];
          a1[2] = a2[2];
          a2[2] = v25;
          v26 = a1[3];
          a1[3] = a2[3];
          a2[3] = v26;
        }
        else
        {
          v10 += 3;
        }
      }
      else
      {
        v10 += 2;
      }
    }
    else
    {
      ++v10;
    }
  }
  return v10;
}

//----- (000000000085B380) ----------------------------------------------------
__int64 __fastcall std::__sort5<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  unsigned int v10; // w19
  int v11; // w9
  int v12; // w9
  int v13; // w9
  int v14; // w9
  int v16[4]; // [xsp+8h] [xbp-88h] BYREF
  int v17[4]; // [xsp+18h] [xbp-78h] BYREF
  int v18[4]; // [xsp+28h] [xbp-68h] BYREF
  int v19[4]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v20; // [xsp+48h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = std::__sort4<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
          a1,
          a2,
          a3,
          a4);
  if ( (String::operator<(a5, a4) & 1) != 0 )
  {
    String::String(v16, a4);
    String::operator=(a4, a5);
    String::operator=(a5, v16);
    String::~String(v16);
    v11 = a4[4];
    a4[4] = a5[4];
    a5[4] = v11;
    if ( (String::operator<(a4, a3) & 1) != 0 )
    {
      String::String(v17, a3);
      String::operator=(a3, a4);
      String::operator=(a4, v17);
      String::~String(v17);
      v12 = a3[4];
      a3[4] = a4[4];
      a4[4] = v12;
      if ( (String::operator<(a3, a2) & 1) != 0 )
      {
        String::String(v18, a2);
        String::operator=(a2, a3);
        String::operator=(a3, v18);
        String::~String(v18);
        v13 = a2[4];
        a2[4] = a3[4];
        a3[4] = v13;
        if ( (String::operator<(a2, a1) & 1) != 0 )
        {
          String::String(v19, a1);
          String::operator=(a1, a2);
          String::operator=(a2, v19);
          String::~String(v19);
          v14 = a1[4];
          v10 += 4;
          a1[4] = a2[4];
          a2[4] = v14;
        }
        else
        {
          v10 += 3;
        }
      }
      else
      {
        v10 += 2;
      }
    }
    else
    {
      ++v10;
    }
  }
  return v10;
}

//----- (0000000000861EC4) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,Messaging::Messaging(int)::$_1>>(
        std::__thread_struct **a1)
{
  pthread_key_t *v2; // x0
  std::__thread_struct *v3; // x1
  std::__thread_struct *v4; // x8
  __int64 v5; // x9
  unsigned __int64 *v6; // x9
  unsigned __int64 v7; // x10
  __int64 v8; // x20
  std::__thread_struct *v9; // x20
  __int64 v11; // [xsp+0h] [xbp-50h] BYREF
  int v12; // [xsp+Ch] [xbp-44h]
  std::error_code v13; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v14[32]; // [xsp+20h] [xbp-30h] BYREF

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  v4 = a1[1];
  v5 = *(v4 + 4);
  v12 = 0;
  v11 = v5;
  if ( v5 )
  {
    v6 = (*(v5 + 8) + 200LL);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 + 1, v6) );
    v8 = *(v4 + 4);
  }
  else
  {
    v8 = 0;
  }
  v13.__val_ = 0;
  v13.__cat_ = ___ZNSt6__ndk115system_categoryEv();
  ___ZN4asio6detail9scheduler3runERNSt6__ndk110error_codeE(*(v8 + 8), &v13);
  if ( v13.__val_ )
  {
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeE(v14, v13);
    ___ZNSt6__ndk112system_errorD1Ev(v14);
  }
  ___ZN4asio10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj4EED2Ev(&v11);
  v9 = *a1;
  *a1 = 0;
  if ( v9 )
  {
    ___ZNSt6__ndk115__thread_structD1Ev(v9);
    ___ZdlPv(v9);
  }
  ___ZdlPv(a1);
  return 0;
}

//----- (0000000000888E88) ----------------------------------------------------
char *__fastcall std::__stable_sort_move<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
        char *result,
        char *a2,
        __int64 a3,
        unsigned __int64 a4,
        char *a5)
{
  char *v5; // x19
  char *v8; // x21
  int v9; // w8
  int v10; // w8
  int v11; // w10
  _DWORD *v12; // x21
  __int64 v13; // x8
  char *i; // x11
  char *v15; // x9
  char *v16; // x10
  __int64 v17; // x11
  int v18; // w12
  unsigned __int64 v19; // x23
  __int64 v20; // x26
  char *v21; // x22
  char *v23; // x8
  char *v24; // x9
  int v25; // w11
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x10
  char *v28; // x8
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x10
  char *v31; // x9
  unsigned __int64 v32; // x8
  __int64 v33; // x13
  __int128 *v34; // x12
  _OWORD *v35; // x13
  __int64 v36; // x14
  __int128 v37; // q0
  __int128 v38; // q1
  int v39; // t1
  unsigned __int64 v40; // x9
  __int64 v41; // x12
  __int64 v42; // x14
  __int128 v43; // q0
  __int128 v44; // q1
  char *v45; // x15
  int v46; // t1

  if ( a4 )
  {
    v5 = a5;
    v8 = result;
    if ( a4 == 2 )
    {
      v9 = *(a2 - 1);
      if ( v9 >= *result )
      {
        *a5 = *result;
        v10 = *(a2 - 1);
      }
      else
      {
        *a5 = v9;
        v10 = *result;
      }
      *(a5 + 1) = v10;
    }
    else
    {
      if ( a4 == 1 )
      {
        *a5 = *result;
        return result;
      }
      if ( a4 > 8 )
      {
        v19 = a4 >> 1;
        v20 = 4 * (a4 >> 1);
        v21 = &result[v20];
        std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
          result,
          &result[v20],
          a3,
          a4 >> 1,
          a5,
          a4 >> 1);
        result = std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
                   &v8[v20],
                   a2,
                   a3,
                   a4 - v19,
                   &v5[v20],
                   a4 - v19);
        if ( v19 )
        {
          v23 = v8;
          v24 = &v8[v20];
          if ( v21 == a2 )
          {
LABEL_36:
            if ( v23 == v21 )
              return result;
            v29 = &v8[4 * v19] - v23 - 4;
            v30 = (v29 >> 2) + 1;
            if ( v30 >= 8 )
            {
              v40 = v29 & 0xFFFFFFFFFFFFFFFCLL;
              if ( v5 >= &v23[v40 + 4] || v23 >= &v5[v40 + 4] )
              {
                v41 = 0;
                v31 = &v23[4 * (v30 & 0x7FFFFFFFFFFFFFF8LL)];
                v42 = v30 & 0x7FFFFFFFFFFFFFF8LL;
                do
                {
                  v43 = *&v23[v41];
                  v44 = *&v23[v41 + 16];
                  v45 = &v5[v41];
                  v42 -= 8;
                  v41 += 32;
                  *v45 = v43;
                  *(v45 + 1) = v44;
                }
                while ( v42 );
                v5 += (4 * v30) & 0xFFFFFFFFFFFFFFE0LL;
                if ( v30 == (v30 & 0x7FFFFFFFFFFFFFF8LL) )
                  return result;
              }
              else
              {
                v31 = v23;
              }
            }
            else
            {
              v31 = v23;
            }
            do
            {
              v46 = *v31;
              v31 += 4;
              *v5 = v46;
              v5 += 4;
            }
            while ( v21 != v31 );
            return result;
          }
          while ( 1 )
          {
            v25 = *v23;
            if ( *v24 >= *v23 )
            {
              v23 += 4;
              *v5 = v25;
            }
            else
            {
              *v5 = *v24;
              v24 += 4;
            }
            v5 += 4;
            if ( v23 == v21 )
              break;
            if ( v24 == a2 )
              goto LABEL_36;
          }
        }
        else
        {
          v24 = &v8[v20];
        }
        if ( v24 == a2 )
          return result;
        v26 = a2 - v24 - 4;
        v27 = (v26 >> 2) + 1;
        if ( v27 >= 8 )
        {
          v32 = (v26 & 0xFFFFFFFFFFFFFFFCLL) + 4;
          if ( v5 >= &v24[v32] || v24 >= &v5[v32] )
          {
            v33 = 4 * (v27 & 0x7FFFFFFFFFFFFFF8LL);
            v34 = (v24 + 16);
            v28 = &v5[v33];
            v24 += v33;
            v35 = v5 + 16;
            v36 = v27 & 0x7FFFFFFFFFFFFFF8LL;
            do
            {
              v37 = *(v34 - 1);
              v38 = *v34;
              v36 -= 8;
              v34 += 2;
              *(v35 - 1) = v37;
              *v35 = v38;
              v35 += 2;
            }
            while ( v36 );
            if ( v27 == (v27 & 0x7FFFFFFFFFFFFFF8LL) )
              return result;
          }
          else
          {
            v28 = v5;
          }
        }
        else
        {
          v28 = v5;
        }
        do
        {
          v39 = *v24;
          v24 += 4;
          *v28 = v39;
          v28 += 4;
        }
        while ( a2 != v24 );
        return result;
      }
      if ( result != a2 )
      {
        v12 = result + 4;
        v11 = *result;
        *a5 = *result;
        if ( result + 4 != a2 )
        {
          v13 = 0;
          for ( i = a5; ; i = v15 )
          {
            v15 = i + 4;
            if ( *v12 >= v11 )
            {
              *v15 = *v12;
            }
            else
            {
              *(i + 1) = v11;
              v16 = a5;
              if ( i != a5 )
              {
                v17 = v13;
                while ( 1 )
                {
                  v16 = &a5[v17];
                  v18 = *&a5[v17 - 4];
                  if ( *v12 >= v18 )
                    break;
                  v17 -= 4;
                  *v16 = v18;
                  if ( !v17 )
                  {
                    v16 = a5;
                    break;
                  }
                }
              }
              *v16 = *v12;
            }
            if ( ++v12 == a2 )
              break;
            v11 = *v15;
            v13 += 4;
          }
        }
      }
    }
  }
  return result;
}
// 38CE74: using guessed type __int64 __fastcall std::__stable_sort<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000008953F8) ----------------------------------------------------
__int64 __fastcall std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        int *a1,
        __int64 *a2,
        __int64 *a3)
{
  int v6; // w8
  int v7; // w9
  int *v8; // x0
  __int64 v10; // [xsp+8h] [xbp-178h]
  int v11[4]; // [xsp+10h] [xbp-170h] BYREF
  __int64 v12; // [xsp+20h] [xbp-160h]
  int v13[4]; // [xsp+28h] [xbp-158h] BYREF
  __int64 v14; // [xsp+38h] [xbp-148h]
  __int64 v15; // [xsp+40h] [xbp-140h]
  int v16[4]; // [xsp+48h] [xbp-138h] BYREF
  __int64 v17; // [xsp+58h] [xbp-128h]
  int v18[4]; // [xsp+60h] [xbp-120h] BYREF
  __int64 v19; // [xsp+70h] [xbp-110h]
  __int64 v20; // [xsp+78h] [xbp-108h]
  int v21[4]; // [xsp+80h] [xbp-100h] BYREF
  __int64 v22; // [xsp+90h] [xbp-F0h]
  int v23[4]; // [xsp+98h] [xbp-E8h] BYREF
  __int64 v24; // [xsp+A8h] [xbp-D8h]
  __int64 v25; // [xsp+B0h] [xbp-D0h]
  int v26[4]; // [xsp+B8h] [xbp-C8h] BYREF
  __int64 v27; // [xsp+C8h] [xbp-B8h]
  int v28[4]; // [xsp+D0h] [xbp-B0h] BYREF
  __int64 v29; // [xsp+E0h] [xbp-A0h]
  __int64 v30; // [xsp+E8h] [xbp-98h]
  int v31[4]; // [xsp+F0h] [xbp-90h] BYREF
  __int64 v32; // [xsp+100h] [xbp-80h]
  int v33[4]; // [xsp+108h] [xbp-78h] BYREF
  __int64 v34; // [xsp+118h] [xbp-68h]
  __int64 v35; // [xsp+120h] [xbp-60h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a2 + 1);
  v7 = *(a3 + 1);
  if ( v6 < a1[1] )
  {
    if ( v7 < v6 )
    {
      v25 = *a1;
      String::String(v26, (a1 + 2));
      v27 = *(a1 + 3);
      String::String(v28, (a1 + 8));
      v29 = *(a1 + 6);
      *a1 = *a3;
      String::operator=(a1 + 2, a3 + 2);
      *(a1 + 3) = a3[3];
      String::operator=(a1 + 8, a3 + 8);
      *(a1 + 6) = a3[6];
      *a3 = v25;
      String::operator=(a3 + 2, v26);
      a3[3] = v27;
      String::operator=(a3 + 8, v28);
      a3[6] = v29;
      String::~String(v28);
      String::~String(v26);
      return 1;
    }
    v30 = *a1;
    String::String(v31, (a1 + 2));
    v32 = *(a1 + 3);
    String::String(v33, (a1 + 8));
    v34 = *(a1 + 6);
    *a1 = *a2;
    String::operator=(a1 + 2, a2 + 2);
    *(a1 + 3) = a2[3];
    String::operator=(a1 + 8, a2 + 8);
    *(a1 + 6) = a2[6];
    *a2 = v30;
    String::operator=(a2 + 2, v31);
    a2[3] = v32;
    String::operator=(a2 + 8, v33);
    a2[6] = v34;
    String::~String(v33);
    String::~String(v31);
    if ( *(a3 + 1) >= *(a2 + 1) )
      return 1;
    v10 = *a2;
    String::String(v11, (a2 + 1));
    v12 = a2[3];
    String::String(v13, (a2 + 4));
    v14 = a2[6];
    *a2 = *a3;
    String::operator=(a2 + 2, a3 + 2);
    a2[3] = a3[3];
    String::operator=(a2 + 8, a3 + 8);
    a2[6] = a3[6];
    *a3 = v10;
    String::operator=(a3 + 2, v11);
    a3[3] = v12;
    String::operator=(a3 + 8, v13);
    a3[6] = v14;
    String::~String(v13);
    v8 = v11;
LABEL_9:
    String::~String(v8);
    return 2;
  }
  if ( v7 < v6 )
  {
    v15 = *a2;
    String::String(v16, (a2 + 1));
    v17 = a2[3];
    String::String(v18, (a2 + 4));
    v19 = a2[6];
    *a2 = *a3;
    String::operator=(a2 + 2, a3 + 2);
    a2[3] = a3[3];
    String::operator=(a2 + 8, a3 + 8);
    a2[6] = a3[6];
    *a3 = v15;
    String::operator=(a3 + 2, v16);
    a3[3] = v17;
    String::operator=(a3 + 8, v18);
    a3[6] = v19;
    String::~String(v18);
    String::~String(v16);
    if ( *(a2 + 1) >= a1[1] )
      return 1;
    v20 = *a1;
    String::String(v21, (a1 + 2));
    v22 = *(a1 + 3);
    String::String(v23, (a1 + 8));
    v24 = *(a1 + 6);
    *a1 = *a2;
    String::operator=(a1 + 2, a2 + 2);
    *(a1 + 3) = a2[3];
    String::operator=(a1 + 8, a2 + 8);
    *(a1 + 6) = a2[6];
    *a2 = v20;
    String::operator=(a2 + 2, v21);
    a2[3] = v22;
    String::operator=(a2 + 8, v23);
    a2[6] = v24;
    String::~String(v23);
    v8 = v21;
    goto LABEL_9;
  }
  return 0;
}

//----- (000000000089926C) ----------------------------------------------------
__int64 __fastcall std::__sort5<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 a6)
{
  int v6; // w11
  int v7; // w12
  int v8; // w9
  float v9; // s1
  float v10; // s0
  float v11; // s2
  __int64 v12; // x10
  unsigned int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x11
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x9
  __int64 v28; // x10

  v6 = *a2;
  v7 = *a1;
  v8 = *a3;
  v9 = *(a6 + 4LL * *a2);
  v10 = *(a6 + 4LL * *a1);
  v11 = *(a6 + 4LL * *a3);
  if ( v9 >= v10 )
  {
    if ( v11 >= v9 )
    {
      v13 = 0;
      v12 = v8;
    }
    else
    {
      *a2 = v8;
      *a3 = v6;
      v14 = *a2;
      v15 = *a1;
      if ( *(a6 + 4 * v14) >= *(a6 + 4 * v15) )
      {
        v12 = v6;
        v13 = 1;
        v8 = v6;
      }
      else
      {
        *a1 = v14;
        *a2 = v15;
        v8 = *a3;
        v13 = 2;
        v12 = *a3;
      }
    }
  }
  else
  {
    v12 = v7;
    if ( v11 < v9 )
    {
      *a1 = v8;
      *a3 = v7;
      v13 = 1;
LABEL_9:
      v8 = v7;
      goto LABEL_13;
    }
    *a1 = v6;
    *a2 = v7;
    v8 = *a3;
    if ( *(a6 + 4LL * *a3) < v10 )
    {
      v13 = 2;
      *a2 = v8;
      *a3 = v7;
      goto LABEL_9;
    }
    v12 = v8;
    v13 = 1;
  }
LABEL_13:
  v16 = *a4;
  if ( *(a6 + 4 * v16) < *(a6 + 4 * v12) )
  {
    *a3 = v16;
    *a4 = v8;
    v17 = *a3;
    v18 = *a2;
    if ( *(a6 + 4 * v17) >= *(a6 + 4 * v18) )
    {
      ++v13;
    }
    else
    {
      *a2 = v17;
      *a3 = v18;
      v19 = *a2;
      v20 = *a1;
      if ( *(a6 + 4 * v19) >= *(a6 + 4 * v20) )
      {
        v13 += 2;
      }
      else
      {
        v13 += 3;
        *a1 = v19;
        *a2 = v20;
      }
    }
  }
  v21 = *a5;
  v22 = *a4;
  if ( *(a6 + 4 * v21) >= *(a6 + 4 * v22) )
    return v13;
  *a4 = v21;
  *a5 = v22;
  v23 = *a4;
  v24 = *a3;
  if ( *(a6 + 4 * v23) >= *(a6 + 4 * v24) )
    return v13 + 1;
  *a3 = v23;
  *a4 = v24;
  v25 = *a3;
  v26 = *a2;
  if ( *(a6 + 4 * v25) >= *(a6 + 4 * v26) )
    return v13 + 2;
  *a2 = v25;
  *a3 = v26;
  v27 = *a2;
  v28 = *a1;
  if ( *(a6 + 4 * v27) < *(a6 + 4 * v28) )
  {
    v13 += 4;
    *a1 = v27;
    *a2 = v28;
    return v13;
  }
  return v13 + 3;
}

//----- (00000000008DA8C8) ----------------------------------------------------
__int64 __fastcall std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // x22
  int SortOrder; // w24
  int v8; // w0
  __int64 v9; // x22
  int v10; // w25
  int v11; // w23
  int v12; // w0
  __int64 v13; // x22
  __int64 v15; // x9
  __int64 v16; // x21
  int v17; // w22
  __int64 v18; // x9
  int v19; // w20
  __int64 v20; // x9

  v4 = *a1;
  SortOrder = LogicPlayerThumbnailData::getSortOrder(*a2);
  v8 = LogicPlayerThumbnailData::getSortOrder(v4);
  v9 = *a2;
  v10 = v8;
  v11 = LogicPlayerThumbnailData::getSortOrder(*a3);
  v12 = LogicPlayerThumbnailData::getSortOrder(v9);
  if ( SortOrder < v10 )
  {
    v13 = *a1;
    if ( v11 < v12 )
    {
      *a1 = *a3;
      *a3 = v13;
      return 1;
    }
    *a1 = *a2;
    *a2 = v13;
    v19 = LogicPlayerThumbnailData::getSortOrder(*a3);
    if ( v19 < LogicPlayerThumbnailData::getSortOrder(v13) )
    {
      v20 = *a2;
      *a2 = *a3;
      *a3 = v20;
      return 2;
    }
    return 1;
  }
  if ( v11 < v12 )
  {
    v15 = *a2;
    *a2 = *a3;
    *a3 = v15;
    v16 = *a1;
    v17 = LogicPlayerThumbnailData::getSortOrder(*a2);
    if ( v17 < LogicPlayerThumbnailData::getSortOrder(v16) )
    {
      v18 = *a1;
      *a1 = *a2;
      *a2 = v18;
      return 2;
    }
    return 1;
  }
  return 0;
}

//----- (00000000008E16AC) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // x8
  _BOOL8 result; // x0
  __int64 v6; // x21
  int SortOrder; // w22
  __int64 v8; // x9
  __int64 *v9; // x21
  __int64 *v10; // x8
  __int64 v11; // x25
  int v12; // w26
  __int64 *v13; // x8
  __int64 v14; // x22
  int v15; // w23
  __int64 v16; // x22
  __int64 v17; // x27
  __int64 v18; // x23
  int v19; // w24

  v2 = a2 - a1;
  result = 1;
  switch ( v2 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      v6 = *a1;
      SortOrder = LogicPlayerThumbnailData::getSortOrder(*(a2 - 1));
      if ( SortOrder >= LogicPlayerThumbnailData::getSortOrder(v6) )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      *(a2 - 1) = v8;
      return 1;
    case 3LL:
      std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(a1, a1 + 1, a2 - 1);
      return 1;
    case 4LL:
      std::__sort4<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1);
      return 1;
    case 5LL:
      std::__sort5<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a2 - 1);
      return 1;
    default:
      v9 = a1 + 2;
      std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(a1, a1 + 1, a1 + 2);
      v10 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v11 = 0;
      v12 = 0;
      break;
  }
  while ( 1 )
  {
    v14 = *v9;
    v9 = v10;
    v15 = LogicPlayerThumbnailData::getSortOrder(*v10);
    if ( v15 < LogicPlayerThumbnailData::getSortOrder(v14) )
    {
      v16 = *v9;
      v17 = v11;
      do
      {
        *(a1 + v17 + 24) = *(a1 + v17 + 16);
        if ( v17 == -16 )
        {
          v13 = a1;
          goto LABEL_7;
        }
        v18 = *(a1 + v17 + 8);
        v19 = LogicPlayerThumbnailData::getSortOrder(v16);
        v17 -= 8;
      }
      while ( v19 < LogicPlayerThumbnailData::getSortOrder(v18) );
      v13 = (a1 + v17 + 24);
LABEL_7:
      ++v12;
      *v13 = v16;
      if ( v12 == 8 )
        return v9 + 1 == a2;
    }
    v10 = v9 + 1;
    v11 += 8;
    if ( v9 + 1 == a2 )
      return 1;
  }
}

//----- (00000000008EB080) ----------------------------------------------------
__int64 __fastcall std::__sort4<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
        int *a1,
        int *a2,
        int *a3,
        int *a4)
{
  unsigned int v8; // w19
  int v9; // w9
  int v10; // w9
  int v11; // w9
  int v13[4]; // [xsp+8h] [xbp-68h] BYREF
  int v14[4]; // [xsp+18h] [xbp-58h] BYREF
  int v15[4]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v16; // [xsp+38h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = std::__sort3<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(
         a1,
         a2,
         a3);
  if ( (String::operator<(a4, a3) & 1) != 0 )
  {
    String::String(v13, a3);
    String::operator=(a3, a4);
    String::operator=(a4, v13);
    String::~String(v13);
    v9 = a3[4];
    a3[4] = a4[4];
    a4[4] = v9;
    if ( (String::operator<(a3, a2) & 1) != 0 )
    {
      String::String(v14, a2);
      String::operator=(a2, a3);
      String::operator=(a3, v14);
      String::~String(v14);
      v10 = a2[4];
      a2[4] = a3[4];
      a3[4] = v10;
      if ( (String::operator<(a2, a1) & 1) != 0 )
      {
        String::String(v15, a1);
        String::operator=(a1, a2);
        String::operator=(a2, v15);
        String::~String(v15);
        v11 = a1[4];
        v8 += 3;
        a1[4] = a2[4];
        a2[4] = v11;
      }
      else
      {
        v8 += 2;
      }
    }
    else
    {
      ++v8;
    }
  }
  return v8;
}

//----- (0000000000910E04) ----------------------------------------------------
__int64 __fastcall std::__sort3<SkinPreview::SkinPreview(void)::$_0 &,std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  char v6; // w22
  char v7; // w0
  __int64 v8; // x8
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x9
  __int64 v21; // x9
  __int64 v22; // x9
  __int64 v23; // x9
  __int64 v24; // x9
  __int64 v25; // x9
  __int64 v26; // x9
  __int64 v27; // x9

  v6 = SkinPreview::SkinPreview(void)::$_0::operator()(*a2, *a1);
  v7 = SkinPreview::SkinPreview(void)::$_0::operator()(*a3, *a2);
  if ( (v6 & 1) != 0 )
  {
    v8 = *a1;
    if ( (v7 & 1) != 0 )
    {
      *a1 = *a3;
      *a3 = v8;
      v10 = a1[1];
      a1[1] = a3[1];
      a3[1] = v10;
      v11 = a1[2];
      a1[2] = a3[2];
      a3[2] = v11;
      v12 = a1[3];
      a1[3] = a3[3];
      a3[3] = v12;
      return 1;
    }
    *a1 = *a2;
    *a2 = v8;
    v21 = a1[1];
    a1[1] = a2[1];
    a2[1] = v21;
    v22 = a1[2];
    a1[2] = a2[2];
    a2[2] = v22;
    v23 = a1[3];
    a1[3] = a2[3];
    a2[3] = v23;
    if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a3, *a2) & 1) != 0 )
    {
      v24 = *a2;
      *a2 = *a3;
      *a3 = v24;
      v25 = a2[1];
      a2[1] = a3[1];
      a3[1] = v25;
      v26 = a2[2];
      a2[2] = a3[2];
      a3[2] = v26;
      v27 = a2[3];
      a2[3] = a3[3];
      a3[3] = v27;
      return 2;
    }
    return 1;
  }
  if ( (v7 & 1) != 0 )
  {
    v13 = *a2;
    *a2 = *a3;
    *a3 = v13;
    v14 = a2[1];
    a2[1] = a3[1];
    a3[1] = v14;
    v15 = a2[2];
    a2[2] = a3[2];
    a3[2] = v15;
    v16 = a2[3];
    a2[3] = a3[3];
    a3[3] = v16;
    if ( (SkinPreview::SkinPreview(void)::$_0::operator()(*a2, *a1) & 1) != 0 )
    {
      v17 = *a1;
      *a1 = *a2;
      *a2 = v17;
      v18 = a1[1];
      a1[1] = a2[1];
      a2[1] = v18;
      v19 = a1[2];
      a1[2] = a2[2];
      a2[2] = v19;
      v20 = a1[3];
      a1[3] = a2[3];
      a2[3] = v20;
      return 2;
    }
    return 1;
  }
  return 0;
}

//----- (0000000000928D74) ----------------------------------------------------
__int64 __fastcall std::__sort<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
        __int64 result,
        int *a2,
        __int64 *a3)
{
  int *v5; // x19
  int *v6; // x22
  int *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  int *v11; // x23
  unsigned __int64 v12; // x8
  __int64 v13; // x2
  __int64 v14; // x8
  __int64 v15; // x10
  float v16; // s0
  float v17; // s1
  int *v18; // x9
  __int64 v19; // x10
  __int64 v20; // x9
  __int64 v21; // x11
  float v22; // s1
  float v23; // s0
  float v24; // s2
  int *v25; // x9
  int v26; // w11
  __int64 v27; // t1
  int *v28; // x24
  float v29; // s0
  int *v30; // x10
  int v31; // w11
  __int64 v32; // t1
  int v33; // w12
  __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x10
  char v37; // w25
  __int64 v38; // x10
  int *v39; // x9
  __int64 v40; // x11
  __int64 v41; // x9
  __int64 v42; // x10
  __int64 v43; // x10
  int *j; // x10
  float v45; // s0
  int v46; // w11
  __int64 v47; // t1
  int v48; // w12
  __int64 v49; // t1
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x11
  __int64 v55; // x8
  float v56; // s2
  float v57; // s0
  float v58; // s1
  int *v59; // x10
  __int64 i; // x11
  __int64 v61; // x12
  float v62; // s0
  __int64 v63; // x14
  __int64 v64; // x13
  int *v65; // x9
  __int64 v66; // x9
  __int64 v67; // x10
  __int64 v68; // x11
  __int64 v69; // x8
  float v70; // s1
  float v71; // s0
  float v72; // s2
  int v73; // w9
  int v74; // w10
  int v75; // w12
  __int64 v76; // x8
  float v77; // s2
  float v78; // s0
  float v79; // s1
  __int64 v80; // x11
  __int64 v81; // x9
  __int64 v82; // x10
  __int64 v83; // x10
  __int64 v84; // x10
  __int64 v85; // x9
  __int64 v86; // x10
  float v87; // s0
  __int64 v88; // x11

  v5 = result;
LABEL_2:
  v6 = a2 - 1;
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = a2 - v7;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v50 = *(a2 - 1);
        v51 = *v7;
        if ( *(*(*a3 + 32) + 4 * v50) < *(*(*a3 + 32) + 4 * v51) )
        {
          *v7 = v50;
          *(a2 - 1) = v51;
        }
        return result;
      case 3LL:
        v66 = *v7;
        v67 = v7[1];
        v68 = *(a2 - 1);
        v69 = *(*a3 + 32);
        v70 = *(v69 + 4 * v67);
        v71 = *(v69 + 4 * v66);
        v72 = *(v69 + 4 * v68);
        if ( v70 >= v71 )
        {
          if ( v72 < v70 )
          {
            v7[1] = v68;
            *(a2 - 1) = v67;
            v82 = *v7;
            v81 = v7[1];
            if ( *(v69 + 4 * v81) < *(v69 + 4 * v82) )
            {
              *v7 = v81;
              v7[1] = v82;
            }
          }
        }
        else if ( v72 >= v70 )
        {
          *v7 = v67;
          v7[1] = v66;
          v83 = *(a2 - 1);
          if ( *(v69 + 4 * v83) < v71 )
          {
            v7[1] = v83;
            *(a2 - 1) = v66;
          }
        }
        else
        {
          *v7 = v68;
          *(a2 - 1) = v66;
        }
        return result;
      case 4LL:
        v74 = *v7;
        v73 = v7[1];
        v75 = v7[2];
        v76 = *(*a3 + 32);
        v77 = *(v76 + 4LL * v73);
        v78 = *(v76 + 4LL * *v7);
        v79 = *(v76 + 4LL * v75);
        if ( v77 < v78 )
        {
          v80 = v74;
          if ( v79 < v77 )
          {
            *v7 = v75;
LABEL_104:
            v73 = v74;
            v7[2] = v74;
            goto LABEL_106;
          }
          *v7 = v73;
          v7[1] = v74;
          if ( v79 < v78 )
          {
            v7[1] = v75;
            goto LABEL_104;
          }
          goto LABEL_105;
        }
        if ( v79 >= v77 )
        {
LABEL_105:
          v80 = v75;
          v73 = v75;
          goto LABEL_106;
        }
        v80 = v73;
        v7[1] = v75;
        v7[2] = v73;
        if ( v79 < v78 )
        {
          *v7 = v75;
          v7[1] = v74;
        }
LABEL_106:
        v84 = *(a2 - 1);
        if ( *(v76 + 4 * v84) < *(v76 + 4 * v80) )
        {
          v7[2] = v84;
          *(a2 - 1) = v73;
          v86 = v7[1];
          v85 = v7[2];
          v87 = *(v76 + 4 * v85);
          if ( v87 < *(v76 + 4 * v86) )
          {
            v88 = *v7;
            v7[1] = v85;
            v7[2] = v86;
            if ( v87 < *(v76 + 4 * v88) )
            {
              *v7 = v85;
              v7[1] = v88;
            }
          }
        }
        return result;
      case 5LL:
        return std::__sort5<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                 v7,
                 v7 + 1,
                 v7 + 2,
                 v7 + 3,
                 a2 - 1,
                 *(*a3 + 32));
      default:
        if ( v8 <= 123 )
        {
          v53 = *v7;
          v52 = v7[1];
          v54 = v7[2];
          v55 = *(*a3 + 32);
          v56 = *(v55 + 4 * v52);
          v57 = *(v55 + 4 * v53);
          v58 = *(v55 + 4 * v54);
          if ( v56 >= v57 )
          {
            if ( v58 < v56 )
            {
              v7[1] = v54;
              v7[2] = v52;
              if ( v58 < v57 )
              {
                *v7 = v54;
                v7[1] = v53;
              }
              goto LABEL_76;
            }
          }
          else
          {
            if ( v58 < v56 )
            {
              *v7 = v54;
LABEL_74:
              LODWORD(v52) = v53;
              v7[2] = v53;
LABEL_76:
              v59 = v7 + 3;
              if ( v7 + 3 == a2 )
                return result;
              for ( i = 12; ; i += 4 )
              {
                v61 = *v59;
                v62 = *(v55 + 4 * v61);
                if ( v62 < *(v55 + 4LL * v52) )
                {
                  v63 = i;
                  while ( 1 )
                  {
                    v64 = v63 - 4;
                    *(v7 + v63) = v52;
                    if ( v63 == 4 )
                      break;
                    v52 = *(v7 + v63 - 8);
                    v63 -= 4;
                    if ( v62 >= *(v55 + 4 * v52) )
                    {
                      v65 = (v7 + v64);
                      goto LABEL_84;
                    }
                  }
                  v65 = v7;
LABEL_84:
                  *v65 = v61;
                }
                if ( v59 + 1 == a2 )
                  return result;
                LODWORD(v52) = *v59++;
              }
            }
            *v7 = v52;
            v7[1] = v53;
            if ( v58 < v57 )
            {
              v7[1] = v54;
              goto LABEL_74;
            }
          }
          LODWORD(v52) = v54;
          goto LABEL_76;
        }
        if ( v9 >= 0 )
          v10 = a2 - v7;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((2 * v10) & 0xFFFFFFFFFFFFFFFCLL));
        if ( v8 >= 3997 )
        {
          v12 = v9 + (v9 < 0 ? 3uLL : 0);
          result = std::__sort5<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                     v5,
                     (v5 + (v12 & 0xFFFFFFFFFFFFFFFCLL)),
                     (v5 + ((2 * v10) & 0xFFFFFFFFFFFFFFFCLL)),
                     (v11 + (v12 & 0xFFFFFFFFFFFFFFFCLL)),
                     a2 - 1,
                     *(*a3 + 32));
          v13 = *a3;
          v14 = *(*a3 + 32);
          goto LABEL_10;
        }
        v13 = *a3;
        v19 = *v11;
        v20 = *v5;
        v21 = *v6;
        v14 = *(*a3 + 32);
        v22 = *(v14 + 4 * v19);
        v23 = *(v14 + 4 * v20);
        v24 = *(v14 + 4 * v21);
        if ( v22 >= v23 )
        {
          if ( v24 >= v22 )
          {
            result = 0;
            goto LABEL_10;
          }
          *v11 = v21;
          *v6 = v19;
          v41 = *v11;
          v42 = *v5;
          if ( *(v14 + 4 * v41) < *(v14 + 4 * v42) )
          {
            *v5 = v41;
            *v11 = v42;
LABEL_48:
            result = 2;
            goto LABEL_10;
          }
        }
        else
        {
          if ( v24 < v22 )
          {
            *v5 = v21;
            *v6 = v20;
            result = 1;
            goto LABEL_10;
          }
          *v5 = v19;
          *v11 = v20;
          v43 = *v6;
          if ( *(v14 + 4 * v43) < v23 )
          {
            *v11 = v43;
            *v6 = v20;
            goto LABEL_48;
          }
        }
        result = 1;
LABEL_10:
        v15 = *v5;
        v16 = *(v14 + 4 * v15);
        v17 = *(v14 + 4LL * *v11);
        if ( v16 < v17 )
        {
          v18 = a2 - 1;
          goto LABEL_19;
        }
        v25 = a2 - 2;
        while ( v5 != v25 )
        {
          v27 = *v25--;
          v26 = v27;
          if ( *(v14 + 4 * v27) < v17 )
          {
            *v5 = v26;
            v25[1] = v15;
            v18 = v25 + 1;
            LODWORD(result) = result + 1;
LABEL_19:
            v28 = v5 + 1;
            if ( v5 + 1 < v18 )
            {
              while ( 1 )
              {
                v29 = *(v14 + 4LL * *v11);
                v30 = v28 - 1;
                do
                {
                  v32 = v30[1];
                  ++v30;
                  v31 = v32;
                }
                while ( *(v14 + 4 * v32) < v29 );
                v28 = v30 + 1;
                do
                {
                  v34 = *--v18;
                  v33 = v34;
                }
                while ( *(v14 + 4 * v34) >= v29 );
                if ( v30 > v18 )
                  break;
                *v30 = v33;
                *v18 = v31;
                LODWORD(result) = result + 1;
                if ( v11 == v30 )
                  v11 = v18;
              }
              v28 = v30;
            }
            if ( v28 != v11 )
            {
              v35 = *v11;
              v36 = *v28;
              if ( *(v14 + 4 * v35) < *(v14 + 4 * v36) )
              {
                LODWORD(result) = result + 1;
                *v28 = v35;
                *v11 = v36;
              }
            }
            if ( result )
            {
LABEL_35:
              if ( v28 - v5 < a2 - v28 )
              {
                result = std::__sort<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                           v5,
                           v28,
                           a3);
                v7 = v28 + 1;
                goto LABEL_3;
              }
              result = std::__sort<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                         v28 + 1,
                         a2,
                         a3);
              a2 = v28;
              goto LABEL_2;
            }
            v7 = v28 + 1;
            v37 = std::__insertion_sort_incomplete<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                    v5,
                    v28,
                    v13);
            result = std::__insertion_sort_incomplete<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
                       v28 + 1,
                       a2,
                       *a3);
            if ( (result & 1) == 0 )
            {
              if ( (v37 & 1) != 0 )
                goto LABEL_3;
              goto LABEL_35;
            }
            a2 = v28;
            if ( (v37 & 1) == 0 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = *v6;
        v39 = v5 + 1;
        if ( v16 >= *(v14 + 4 * v38) )
        {
          if ( v39 == v6 )
            return result;
          v39 = v5 + 2;
          while ( 1 )
          {
            v40 = *(v39 - 1);
            if ( v16 < *(v14 + 4 * v40) )
              break;
            if ( a2 == ++v39 )
              return result;
          }
          *(v39 - 1) = v38;
          *v6 = v40;
        }
        if ( v39 != v6 )
        {
          for ( j = a2 - 1; ; *j = v46 )
          {
            v45 = *(v14 + 4LL * *v5);
            do
            {
              v47 = *v39++;
              v46 = v47;
            }
            while ( v45 >= *(v14 + 4 * v47) );
            v7 = v39 - 1;
            do
            {
              v49 = *--j;
              v48 = v49;
            }
            while ( v45 < *(v14 + 4 * v49) );
            if ( v7 >= j )
              break;
            *v7 = v48;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009499E8) ----------------------------------------------------
void __fastcall std::__sort<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x19
  unsigned __int64 v7; // x27
  __int64 v8; // x8
  int v9; // w0
  int v10; // w8
  int v11; // w9
  int v12; // w24
  unsigned __int64 v13; // x21
  __int64 *v14; // x19
  int v15; // w11
  __int64 *v16; // x25
  int *v17; // x0
  int *v18; // x19
  __int64 *v19; // x20
  int v20; // w8
  unsigned __int64 v21; // x19
  int v22; // w9
  int v23; // w9
  bool v24; // w27
  __int64 *v25; // x25
  __int64 *v26; // x20
  int v27; // w8
  int v28; // w9
  int v29; // w9
  __int64 *v30; // x19
  __int64 *v31; // x8
  __int64 i; // x25
  __int64 *v33; // x8
  int v34; // w9
  __int64 v35; // x26
  char *v36; // x20
  int *v37; // x23
  int *v38; // [xsp+18h] [xbp-258h]
  int *v39; // [xsp+20h] [xbp-250h]
  int *v40; // [xsp+40h] [xbp-230h]
  __int64 v41; // [xsp+58h] [xbp-218h]
  __int64 *v42; // [xsp+60h] [xbp-210h]
  __int64 *v43; // [xsp+68h] [xbp-208h]
  __int64 *v44; // [xsp+80h] [xbp-1F0h]
  __int64 v45; // [xsp+88h] [xbp-1E8h]
  int v46[4]; // [xsp+90h] [xbp-1E0h] BYREF
  __int64 v47; // [xsp+A0h] [xbp-1D0h]
  int v48[4]; // [xsp+A8h] [xbp-1C8h] BYREF
  __int64 v49; // [xsp+B8h] [xbp-1B8h]
  __int64 v50; // [xsp+C0h] [xbp-1B0h]
  int v51[4]; // [xsp+C8h] [xbp-1A8h] BYREF
  __int64 v52; // [xsp+D8h] [xbp-198h]
  int v53[4]; // [xsp+E0h] [xbp-190h] BYREF
  __int64 v54; // [xsp+F0h] [xbp-180h]
  __int64 v55; // [xsp+F8h] [xbp-178h]
  int v56[4]; // [xsp+100h] [xbp-170h] BYREF
  __int64 v57; // [xsp+110h] [xbp-160h]
  int v58[4]; // [xsp+118h] [xbp-158h] BYREF
  __int64 v59; // [xsp+128h] [xbp-148h]
  __int64 v60; // [xsp+130h] [xbp-140h]
  int v61[4]; // [xsp+138h] [xbp-138h] BYREF
  __int64 v62; // [xsp+148h] [xbp-128h]
  int v63[4]; // [xsp+150h] [xbp-120h] BYREF
  __int64 v64; // [xsp+160h] [xbp-110h]
  __int64 v65; // [xsp+168h] [xbp-108h]
  int v66[4]; // [xsp+170h] [xbp-100h] BYREF
  __int64 v67; // [xsp+180h] [xbp-F0h]
  int v68[4]; // [xsp+188h] [xbp-E8h] BYREF
  __int64 v69; // [xsp+198h] [xbp-D8h]
  __int64 v70; // [xsp+1A0h] [xbp-D0h]
  int v71[4]; // [xsp+1A8h] [xbp-C8h] BYREF
  __int64 v72; // [xsp+1B8h] [xbp-B8h]
  int v73[4]; // [xsp+1C0h] [xbp-B0h] BYREF
  __int64 v74; // [xsp+1D0h] [xbp-A0h]
  __int64 v75; // [xsp+1D8h] [xbp-98h]
  int v76[4]; // [xsp+1E0h] [xbp-90h] BYREF
  __int64 v77; // [xsp+1F0h] [xbp-80h]
  int v78[4]; // [xsp+1F8h] [xbp-78h] BYREF
  __int64 v79; // [xsp+208h] [xbp-68h]
  __int64 v80; // [xsp+210h] [xbp-60h]

  v80 = *(_ReadStatusReg(TPIDR_EL0) + 40);
LABEL_2:
  v42 = a2 - 7;
  v43 = a2;
  v38 = (a2 - 6);
  v39 = (a2 - 3);
  v41 = -a2;
LABEL_3:
  while ( 2 )
  {
    v3 = v43;
    v4 = v43 - a1;
    v5 = a1;
    switch ( 0x6DB6DB6DB6DB6DB7LL * (v43 - a1) )
    {
      case 0LL:
      case 1LL:
        return;
      case 2LL:
        if ( *(v43 - 13) < *(a1 + 1) )
        {
          v45 = *a1;
          String::String(v46, (a1 + 1));
          v47 = a1[3];
          String::String(v48, (a1 + 4));
          v49 = a1[6];
          *a1 = *(v43 - 7);
          String::operator=(a1 + 2, v38);
          a1[3] = *(v43 - 4);
          String::operator=(a1 + 8, v39);
          a1[6] = *(v43 - 1);
          *(v43 - 7) = v45;
          String::operator=(v38, v46);
          *(v43 - 4) = v47;
          String::operator=(v39, v48);
          *(v43 - 1) = v49;
          String::~String(v48);
          String::~String(v46);
        }
        return;
      case 3LL:
        std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
          a1,
          a1 + 7,
          v42);
        return;
      case 4LL:
        std::__sort4<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
          a1,
          a1 + 7,
          a1 + 14,
          v42);
        return;
      case 5LL:
        std::__sort5<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
          a1,
          a1 + 7,
          a1 + 14,
          a1 + 21,
          v42);
        return;
      default:
        if ( v4 <= 391 )
        {
          v30 = a1 + 14;
          std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
            a1,
            a1 + 7,
            a1 + 14);
          v31 = a1 + 21;
          if ( a1 + 21 == v43 )
            return;
          for ( i = 0; ; i += 56 )
          {
            v34 = *(v30 + 1);
            v30 = v31;
            if ( *(v31 + 1) < v34 )
            {
              v50 = *v31;
              String::String(v51, (v31 + 1));
              v52 = v30[3];
              String::String(v53, (v30 + 4));
              v35 = i;
              v54 = v30[6];
              do
              {
                v36 = a1 + v35;
                v37 = (a1 + v35 + 120);
                *(a1 + v35 + 168) = *(a1 + v35 + 112);
                String::operator=((a1 + v35 + 176), v37);
                *(v36 + 24) = *(v36 + 17);
                String::operator=(v36 + 50, v36 + 36);
                *(v36 + 27) = *(v36 + 20);
                if ( v35 == -112 )
                {
                  v33 = a1;
                  goto LABEL_56;
                }
                v35 -= 56;
              }
              while ( SHIDWORD(v50) < *(v36 + 15) );
              v33 = (a1 + v35 + 168);
LABEL_56:
              *v33 = v50;
              String::operator=(v37, v51);
              *(v36 + 17) = v52;
              String::operator=(v36 + 36, v53);
              *(v36 + 20) = v54;
              String::~String(v53);
              String::~String(v51);
              v3 = v43;
            }
            v31 = v30 + 7;
            if ( v30 + 7 == v3 )
              return;
          }
        }
        v6 = ((v4 >> 4) * 0x2492492492492493uLL) >> 64;
        v7 = &a1[7 * v6];
        if ( v4 < 55945 )
        {
          v9 = std::__sort3<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                 a1,
                 &a1[7 * v6],
                 v42);
        }
        else
        {
          v8 = 7 * (((v4 >> 5) * 0x2492492492492493uLL) >> 64);
          v9 = std::__sort5<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                 a1,
                 &a1[v8],
                 &a1[7 * v6],
                 (v7 + v8 * 8),
                 v42);
        }
        v10 = *(a1 + 1);
        v11 = HIDWORD(a1[7 * v6]);
        v12 = v9;
        v44 = v5;
        if ( v10 < v11 )
        {
          v13 = v42;
          goto LABEL_14;
        }
        v14 = 0;
        while ( (v5 + v41 + 112) != v14 )
        {
          v15 = *(v14 + v43 - 108);
          v14 -= 7;
          if ( v15 < v11 )
          {
            v65 = *v5;
            String::String(v66, (v5 + 1));
            v40 = (v5 + 4);
            v67 = v5[3];
            String::String(v68, (v5 + 4));
            v16 = v5;
            v17 = (v5 + 1);
            v69 = v5[6];
            v13 = v14 + v43 - 56;
            v18 = (v14 + v43 - 48);
            *v16 = *v13;
            String::operator=(v17, v18);
            v16[3] = *(v13 + 24);
            String::operator=(v40, (v13 + 32));
            v16[6] = *(v13 + 48);
            *v13 = v65;
            String::operator=(v18, v66);
            *(v13 + 24) = v67;
            String::operator=((v13 + 32), v68);
            *(v13 + 48) = v69;
            String::~String(v68);
            String::~String(v66);
            ++v12;
LABEL_14:
            v19 = v44 + 7;
            if ( (v44 + 7) < v13 )
            {
              while ( 1 )
              {
                v20 = *(v7 + 4);
                v21 = (v19 - 7);
                do
                {
                  v22 = *(v21 + 60);
                  v21 += 56LL;
                }
                while ( v22 < v20 );
                v19 = (v21 + 56);
                do
                {
                  v23 = *(v13 - 52);
                  v13 -= 56LL;
                }
                while ( v23 >= v20 );
                if ( v21 > v13 )
                  break;
                v70 = *v21;
                String::String(v71, v21 + 8);
                v72 = *(v21 + 24);
                String::String(v73, v21 + 32);
                v74 = *(v21 + 48);
                *v21 = *v13;
                String::operator=((v21 + 8), (v13 + 8));
                *(v21 + 24) = *(v13 + 24);
                String::operator=((v21 + 32), (v13 + 32));
                *(v21 + 48) = *(v13 + 48);
                *v13 = v70;
                String::operator=((v13 + 8), v71);
                *(v13 + 24) = v72;
                String::operator=((v13 + 32), v73);
                *(v13 + 48) = v74;
                String::~String(v73);
                String::~String(v71);
                ++v12;
                if ( v7 == v21 )
                  v7 = v13;
              }
              v19 = v21;
            }
            if ( v19 != v7 && *(v7 + 4) < *(v19 + 1) )
            {
              v75 = *v19;
              String::String(v76, (v19 + 1));
              v77 = v19[3];
              String::String(v78, (v19 + 4));
              v79 = v19[6];
              *v19 = *v7;
              String::operator=(v19 + 2, (v7 + 8));
              v19[3] = *(v7 + 24);
              String::operator=(v19 + 8, (v7 + 32));
              v19[6] = *(v7 + 48);
              *v7 = v75;
              String::operator=((v7 + 8), v76);
              *(v7 + 24) = v77;
              String::operator=((v7 + 32), v78);
              *(v7 + 48) = v79;
              String::~String(v78);
              String::~String(v76);
              ++v12;
            }
            if ( v12 )
            {
LABEL_30:
              if ( 0x6DB6DB6DB6DB6DB7LL * (v19 - v44) < 0x6DB6DB6DB6DB6DB7LL * (v43 - v19) )
              {
                std::__sort<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                  v44,
                  v19);
                a1 = v19 + 7;
                goto LABEL_3;
              }
              a1 = v44;
              std::__sort<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                v19 + 7,
                v43);
              a2 = v19;
              goto LABEL_2;
            }
            a1 = v19 + 7;
            v24 = std::__insertion_sort_incomplete<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                    v44,
                    v19);
            if ( !std::__insertion_sort_incomplete<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
                    v19 + 7,
                    v43) )
            {
              if ( v24 )
                goto LABEL_3;
              goto LABEL_30;
            }
            a1 = v44;
            a2 = v19;
            if ( !v24 )
              goto LABEL_2;
            return;
          }
        }
        v25 = v5 + 7;
        if ( v10 >= *(v43 - 13) )
        {
          if ( v25 == v42 )
            return;
          v25 = v5 + 14;
          while ( v10 >= *(v25 - 13) )
          {
            v25 += 7;
            if ( v43 == v25 )
              return;
          }
          v55 = *(v25 - 7);
          String::String(v56, (v25 - 6));
          v57 = *(v25 - 4);
          String::String(v58, (v25 - 3));
          v59 = *(v25 - 1);
          *(v25 - 7) = *(v43 - 7);
          String::operator=(v25 - 12, v38);
          *(v25 - 4) = *(v43 - 4);
          String::operator=(v25 - 6, v39);
          *(v25 - 1) = *(v43 - 1);
          *(v43 - 7) = v55;
          String::operator=(v38, v56);
          *(v43 - 4) = v57;
          String::operator=(v39, v58);
          *(v43 - 1) = v59;
          String::~String(v58);
          String::~String(v56);
        }
        if ( v25 != v42 )
        {
          v26 = v42;
          while ( 1 )
          {
            a1 = v25 - 7;
            v27 = *(v5 + 1);
            do
            {
              v28 = *(a1 + 15);
              a1 += 7;
            }
            while ( v27 >= v28 );
            v25 = a1 + 7;
            do
            {
              v29 = *(v26 - 13);
              v26 -= 7;
            }
            while ( v27 < v29 );
            if ( a1 >= v26 )
              break;
            v60 = *a1;
            String::String(v61, (a1 + 1));
            v62 = a1[3];
            String::String(v63, (a1 + 4));
            v64 = a1[6];
            *a1 = *v26;
            String::operator=(a1 + 2, v26 + 2);
            a1[3] = v26[3];
            String::operator=(a1 + 8, v26 + 8);
            a1[6] = v26[6];
            *v26 = v60;
            String::operator=(v26 + 2, v61);
            v26[3] = v62;
            String::operator=(v26 + 8, v63);
            v26[6] = v64;
            String::~String(v63);
            String::~String(v61);
          }
          continue;
        }
        return;
    }
  }
}

//----- (000000000095E518) ----------------------------------------------------
__int64 __fastcall std::__sort<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
        __int64 result,
        __int64 *a2)
{
  __int64 *v3; // x20
  __int64 *v4; // x21
  __int64 *v5; // x22
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 *v9; // x22
  unsigned __int64 v10; // x8
  int v11; // w0
  int v12; // w23
  __int64 v13; // x24
  int v14; // w25
  __int64 *v15; // x28
  __int64 *v16; // x28
  __int64 v17; // t1
  __int64 v18; // x24
  int v19; // w25
  __int64 v20; // x8
  __int64 v21; // t1
  __int64 *v22; // x19
  __int64 *v23; // x24
  __int64 v24; // t1
  __int64 v25; // x19
  int v26; // w25
  __int64 v27; // t1
  __int64 v28; // x25
  int v29; // w26
  __int64 v30; // x9
  __int64 v31; // x25
  int v32; // w26
  __int64 v33; // x9
  bool v34; // w23
  __int64 *v35; // x25
  __int64 v36; // x22
  int v37; // w23
  __int64 v38; // x22
  int v39; // w23
  __int64 v40; // x9
  __int64 *j; // x26
  __int64 v42; // t1
  int v43; // w24
  __int64 v44; // t1
  int v45; // w24
  __int64 v46; // x9
  __int64 v47; // x21
  int SortOrder; // w22
  __int64 v49; // x9
  __int64 *v50; // x21
  __int64 *v51; // x8
  __int64 i; // x25
  __int64 *v53; // x8
  __int64 v54; // x22
  int v55; // w23
  __int64 v56; // x22
  __int64 v57; // x19
  __int64 v58; // x23
  int v59; // w24

  v3 = result;
LABEL_2:
  v4 = a2 - 1;
  v5 = v3;
LABEL_3:
  while ( 2 )
  {
    v6 = a2 - v5;
    v7 = a2 - v5;
    v3 = v5;
    switch ( v7 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        v47 = *v5;
        SortOrder = LogicPlayerThumbnailData::getSortOrder(*(a2 - 1));
        result = LogicPlayerThumbnailData::getSortOrder(v47);
        if ( SortOrder < result )
        {
          v49 = *v3;
          *v3 = *(a2 - 1);
          *(a2 - 1) = v49;
        }
        return result;
      case 3LL:
        return std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                 v5,
                 v5 + 1,
                 a2 - 1);
      case 4LL:
        return std::__sort4<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                 v5,
                 v5 + 1,
                 v5 + 2,
                 a2 - 1);
      case 5LL:
        return std::__sort5<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                 v5,
                 v5 + 1,
                 v5 + 2,
                 v5 + 3,
                 a2 - 1);
      default:
        if ( v6 <= 247 )
        {
          v50 = v5 + 2;
          result = std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                     v5,
                     v5 + 1,
                     v5 + 2);
          v51 = v5 + 3;
          if ( v5 + 3 == a2 )
            return result;
          for ( i = 0; ; i += 8 )
          {
            v54 = *v50;
            v50 = v51;
            v55 = LogicPlayerThumbnailData::getSortOrder(*v51);
            result = LogicPlayerThumbnailData::getSortOrder(v54);
            if ( v55 < result )
            {
              v56 = *v50;
              v57 = i;
              do
              {
                *(v3 + v57 + 24) = *(v3 + v57 + 16);
                if ( v57 == -16 )
                {
                  v53 = v3;
                  goto LABEL_59;
                }
                v58 = *(v3 + v57 + 8);
                v59 = LogicPlayerThumbnailData::getSortOrder(v56);
                result = LogicPlayerThumbnailData::getSortOrder(v58);
                v57 -= 8;
              }
              while ( v59 < result );
              v53 = (v3 + v57 + 24);
LABEL_59:
              *v53 = v56;
            }
            v51 = v50 + 1;
            if ( v50 + 1 == a2 )
              return result;
          }
        }
        if ( v7 >= 0 )
          v8 = a2 - v5;
        else
          v8 = v7 + 1;
        v9 = (v5 + ((4 * v8) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v6 < 7993 )
        {
          v11 = std::__sort3<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                  v3,
                  (v3 + ((4 * v8) & 0xFFFFFFFFFFFFFFF8LL)),
                  a2 - 1);
        }
        else
        {
          v10 = v7 + (v7 < 0 ? 3uLL : 0);
          v11 = std::__sort5<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                  v3,
                  (v3 + ((2 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v3 + ((4 * v8) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v9 + ((2 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  a2 - 1);
        }
        v12 = v11;
        v13 = *v9;
        v14 = LogicPlayerThumbnailData::getSortOrder(*v3);
        if ( v14 < LogicPlayerThumbnailData::getSortOrder(v13) )
        {
          v15 = a2 - 1;
          goto LABEL_17;
        }
        v16 = a2 - 2;
        while ( v3 != v16 )
        {
          v17 = *v16--;
          v18 = *v9;
          v19 = LogicPlayerThumbnailData::getSortOrder(v17);
          if ( v19 < LogicPlayerThumbnailData::getSortOrder(v18) )
          {
            v20 = *v3;
            v21 = v16[1];
            v15 = v16 + 1;
            ++v12;
            *v3 = v21;
            *v15 = v20;
LABEL_17:
            v22 = v3 + 1;
            if ( v3 + 1 < v15 )
            {
              while ( 1 )
              {
                v23 = v22 - 1;
                do
                {
                  v24 = v23[1];
                  ++v23;
                  v25 = *v9;
                  v26 = LogicPlayerThumbnailData::getSortOrder(v24);
                }
                while ( v26 < LogicPlayerThumbnailData::getSortOrder(v25) );
                v22 = v23 + 1;
                do
                {
                  v27 = *--v15;
                  v28 = *v9;
                  v29 = LogicPlayerThumbnailData::getSortOrder(v27);
                }
                while ( v29 >= LogicPlayerThumbnailData::getSortOrder(v28) );
                if ( v23 > v15 )
                  break;
                v30 = *v23;
                ++v12;
                *v23 = *v15;
                *v15 = v30;
                if ( v9 == v23 )
                  v9 = v15;
              }
              v22 = v23;
            }
            if ( v22 != v9 )
            {
              v31 = *v22;
              v32 = LogicPlayerThumbnailData::getSortOrder(*v9);
              if ( v32 < LogicPlayerThumbnailData::getSortOrder(v31) )
              {
                v33 = *v22;
                ++v12;
                *v22 = *v9;
                *v9 = v33;
              }
            }
            if ( v12 )
            {
LABEL_33:
              if ( v22 - v3 < a2 - v22 )
              {
                result = std::__sort<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                           v3,
                           v22);
                v5 = v22 + 1;
                goto LABEL_3;
              }
              result = std::__sort<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                         v22 + 1,
                         a2);
              a2 = v22;
              goto LABEL_2;
            }
            v5 = v22 + 1;
            v34 = std::__insertion_sort_incomplete<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                    v3,
                    v22);
            result = std::__insertion_sort_incomplete<PlayerThumbnailPopup::refreshItems(void)::$_0 &,LogicPlayerThumbnailData const**>(
                       v22 + 1,
                       a2);
            if ( (result & 1) == 0 )
            {
              if ( v34 )
                goto LABEL_3;
              goto LABEL_33;
            }
            a2 = v22;
            if ( !v34 )
              goto LABEL_2;
            return result;
          }
        }
        v35 = v3 + 1;
        v36 = *v4;
        v37 = LogicPlayerThumbnailData::getSortOrder(*v3);
        result = LogicPlayerThumbnailData::getSortOrder(v36);
        if ( v37 >= result )
        {
          if ( v35 == v4 )
            return result;
          v35 = v3 + 2;
          while ( 1 )
          {
            v38 = *(v35 - 1);
            v39 = LogicPlayerThumbnailData::getSortOrder(*v3);
            result = LogicPlayerThumbnailData::getSortOrder(v38);
            if ( v39 < result )
              break;
            if ( a2 == ++v35 )
              return result;
          }
          v40 = *(v35 - 1);
          *(v35 - 1) = *v4;
          *v4 = v40;
        }
        if ( v35 != v4 )
        {
          for ( j = a2 - 1; ; *j = v46 )
          {
            v5 = v35 - 1;
            do
            {
              v42 = v5[1];
              ++v5;
              v43 = LogicPlayerThumbnailData::getSortOrder(*v3);
            }
            while ( v43 >= LogicPlayerThumbnailData::getSortOrder(v42) );
            v35 = v5 + 1;
            do
            {
              v44 = *--j;
              v45 = LogicPlayerThumbnailData::getSortOrder(*v3);
              result = LogicPlayerThumbnailData::getSortOrder(v44);
            }
            while ( v45 < result );
            if ( v5 >= j )
              break;
            v46 = *v5;
            *v5 = *j;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000971A60) ----------------------------------------------------
__int64 __fastcall std::__inplace_merge<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
        __int64 result,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        __int64 a8)
{
  __int64 v8; // x25
  __int64 v10; // x21
  int v11; // w9
  __int64 v12; // x22
  __int64 i; // x8
  int v14; // w10
  __int64 v15; // x11
  __int64 v16; // x8
  __int64 v17; // x23
  char *v18; // x27
  unsigned __int64 v19; // x9
  char *v20; // x28
  unsigned __int64 v21; // x10
  char *v22; // x11
  char *v23; // x11
  int v24; // t1
  __int64 v25; // x9
  __int64 v26; // x26
  __int64 v27; // x10
  int v28; // w8
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x10
  char *v31; // x11
  char *v32; // x11
  int v33; // t1
  __int64 v34; // x19
  __int64 v35; // x20
  __int64 v36; // x21
  char *v37; // x0
  char *v38; // x24
  __int64 v39; // x5
  __int64 v40; // x25
  char *v41; // x22
  __int64 v42; // x23
  _DWORD *v43; // x24
  __int64 v44; // x4
  __int64 v45; // x22
  char *v46; // x19
  __int64 v47; // x20
  unsigned __int64 v48; // x11
  unsigned __int64 v49; // x10
  char *v50; // x9
  char *v51; // x8
  unsigned __int64 v52; // x8
  bool v53; // cf
  __int64 v54; // x8
  _OWORD *v55; // x12
  __int128 *v56; // x13
  __int64 v57; // x14
  __int128 v58; // q0
  __int128 v59; // q1
  int v60; // t1
  char *v61; // x9
  char *v62; // x10
  int v63; // w12
  int v64; // w13
  int v65; // t1
  unsigned __int64 v66; // x11
  unsigned __int64 v67; // x10
  char *v68; // x8
  char *v69; // x9
  unsigned __int64 v70; // x8
  __int64 v71; // x9
  __int128 *v72; // x12
  _OWORD *v73; // x13
  __int64 v74; // x14
  __int128 v75; // q0
  __int128 v76; // q1
  int v77; // t1
  int v78; // w10
  __int64 v79; // x10
  signed __int64 v80; // x11
  char *v81; // x8
  __int64 v82; // [xsp+0h] [xbp-70h]
  __int64 v83; // [xsp+8h] [xbp-68h]
  char *v84; // [xsp+10h] [xbp-60h]
  char *v85; // [xsp+18h] [xbp-58h]

  if ( a6 )
  {
    v8 = a6;
    v10 = result;
    while ( v8 > a8 && a5 > a8 )
    {
      if ( !a5 )
        return result;
      v11 = *a2;
      v12 = 0;
      for ( i = -v10; ; i -= 4 )
      {
        v14 = *(v10 + 4 * v12);
        if ( v11 < v14 )
          break;
        if ( a5 == ++v12 )
          return result;
      }
      v15 = a5 - v12;
      result = -i;
      if ( a5 - v12 >= v8 )
      {
        if ( a5 - 1 == v12 )
        {
          *(v10 + 4 * v12) = v11;
          *a2 = v14;
          return result;
        }
        if ( v15 >= 0 )
          v25 = a5 - v12;
        else
          v25 = v15 + 1;
        v26 = v25 >> 1;
        v27 = 4 * (v25 >> 1);
        v20 = (v27 - i);
        if ( a3 == a2 )
        {
          v18 = a2;
        }
        else
        {
          v28 = *(v10 + v27 + 4 * v12);
          v29 = (a3 - a2) >> 2;
          v18 = a2;
          do
          {
            v30 = v29 >> 1;
            v31 = &v18[4 * (v29 >> 1)];
            v33 = *v31;
            v32 = v31 + 4;
            v29 += ~(v29 >> 1);
            if ( v33 < v28 )
              v18 = v32;
            else
              v29 = v30;
          }
          while ( v29 );
        }
        v17 = (v18 - a2) >> 2;
      }
      else
      {
        if ( v8 >= 0 )
          v16 = v8;
        else
          v16 = v8 + 1;
        v17 = v16 >> 1;
        v18 = &a2[4 * (v16 >> 1)];
        if ( a2 == result )
        {
          v20 = result;
        }
        else
        {
          v19 = &a2[-result] >> 2;
          v20 = result;
          do
          {
            v21 = v19 >> 1;
            v22 = &v20[4 * (v19 >> 1)];
            v24 = *v22;
            v23 = v22 + 4;
            v19 += ~(v19 >> 1);
            if ( *v18 >= v24 )
              v20 = v23;
            else
              v19 = v21;
          }
          while ( v19 );
        }
        v26 = &v20[-result] >> 2;
      }
      v34 = a5 - v26 - v12;
      v35 = v8 - v17;
      v10 = v18;
      if ( v20 != a2 )
      {
        v10 = v20;
        if ( a2 != v18 )
        {
          v82 = result;
          v83 = a4;
          v84 = a7;
          v85 = a3;
          v36 = a8;
          v37 = std::__rotate<int *>(v20, a2, v18);
          a4 = v83;
          a7 = v84;
          a8 = v36;
          a3 = v85;
          v10 = v37;
          result = v82;
        }
      }
      if ( v17 + v26 >= v8 + a5 - (v17 + v26) - v12 )
      {
        v43 = result;
        v44 = v34;
        v45 = a4;
        v46 = a7;
        v47 = a8;
        result = std::__inplace_merge<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
                   v10,
                   v18,
                   a3,
                   a4,
                   v44,
                   v8 - v17);
        a4 = v45;
        a8 = v47;
        a7 = v46;
        v35 = v17;
        v34 = v26;
        a3 = v10;
        v18 = v20;
        v10 = v43;
      }
      else
      {
        v38 = a3;
        v39 = v17;
        v40 = a4;
        v41 = a7;
        v42 = a8;
        result = std::__inplace_merge<void LogicArrayList<int>::sortArray<LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0>(LogicMapEditorMode::setEventModifierEnabled(int,bool)::$_0 const&)::{lambda(int const&,int const&)#1} &,int *>(
                   result,
                   v20,
                   v10,
                   a4,
                   v26,
                   v39);
        a4 = v40;
        a8 = v42;
        a3 = v38;
        a7 = v41;
      }
      a2 = v18;
      a5 = v34;
      v8 = v35;
      if ( !v35 )
        return result;
    }
    if ( a5 <= v8 )
    {
      if ( v10 != a2 )
      {
        v66 = &a2[-v10 - 4];
        v67 = (v66 >> 2) + 1;
        v68 = a7;
        v69 = v10;
        if ( v67 <= 7 )
          goto LABEL_86;
        v70 = (v66 & 0xFFFFFFFFFFFFFFFCLL) + 4;
        if ( v10 + v70 > a7 )
        {
          v53 = v10 >= &a7[v70];
          v68 = a7;
          v69 = v10;
          if ( !v53 )
            goto LABEL_86;
        }
        v71 = 4 * (v67 & 0x7FFFFFFFFFFFFFF8LL);
        v72 = (v10 + 16);
        v68 = &a7[v71];
        v69 = (v10 + v71);
        v73 = a7 + 16;
        v74 = v67 & 0x7FFFFFFFFFFFFFF8LL;
        do
        {
          v75 = *(v72 - 1);
          v76 = *v72;
          v74 -= 8;
          v72 += 2;
          *(v73 - 1) = v75;
          *v73 = v76;
          v73 += 2;
        }
        while ( v74 );
        if ( v67 != (v67 & 0x7FFFFFFFFFFFFFF8LL) )
        {
LABEL_86:
          do
          {
            v77 = *v69;
            v69 += 4;
            *v68 = v77;
            v68 += 4;
          }
          while ( a2 != v69 );
        }
        if ( v68 != a7 )
        {
          while ( a2 != a3 )
          {
            v78 = *a7;
            if ( *a2 >= *a7 )
            {
              a7 += 4;
              *v10 = v78;
            }
            else
            {
              *v10 = *a2;
              a2 += 4;
            }
            v10 += 4;
            if ( a7 == v68 )
              return result;
          }
          if ( v68 != a7 )
            return __memmove(v10, a7, v68 - a7);
        }
      }
    }
    else if ( a2 != a3 )
    {
      v48 = a3 - a2 - 4;
      v49 = (v48 >> 2) + 1;
      v50 = a2;
      v51 = a7;
      if ( v49 <= 7 )
        goto LABEL_87;
      v52 = (v48 & 0xFFFFFFFFFFFFFFFCLL) + 4;
      if ( &a2[v52] > a7 )
      {
        v53 = a2 >= &a7[v52];
        v50 = a2;
        v51 = a7;
        if ( !v53 )
          goto LABEL_87;
      }
      v54 = 4 * (v49 & 0x7FFFFFFFFFFFFFF8LL);
      v55 = a7 + 16;
      v50 = &a2[v54];
      v51 = &a7[v54];
      v56 = (a2 + 16);
      v57 = v49 & 0x7FFFFFFFFFFFFFF8LL;
      do
      {
        v58 = *(v56 - 1);
        v59 = *v56;
        v57 -= 8;
        v56 += 2;
        *(v55 - 1) = v58;
        *v55 = v59;
        v55 += 2;
      }
      while ( v57 );
      if ( v49 != (v49 & 0x7FFFFFFFFFFFFFF8LL) )
      {
LABEL_87:
        do
        {
          v60 = *v50;
          v50 += 4;
          *v51 = v60;
          v51 += 4;
        }
        while ( a3 != v50 );
      }
      if ( v51 != a7 )
      {
        v61 = a3 - 4;
        v62 = v51;
        if ( v10 == a2 )
        {
LABEL_79:
          v79 = 0;
          v80 = a7 - v51;
          v81 = v51 - 4;
          do
          {
            *&v61[v79] = *&v81[v79];
            v79 -= 4;
          }
          while ( v80 != v79 );
        }
        else
        {
          while ( 1 )
          {
            v63 = *(a2 - 1);
            v65 = *(v51 - 1);
            v51 -= 4;
            v64 = v65;
            if ( v65 >= v63 )
            {
              v62 = v51;
              *v61 = v64;
            }
            else
            {
              *v61 = v63;
              a2 -= 4;
              v51 = v62;
            }
            v61 -= 4;
            if ( v62 == a7 )
              break;
            if ( v10 == a2 )
              goto LABEL_79;
          }
        }
      }
    }
  }
  return result;
}

//----- (0000000000982028) ----------------------------------------------------
unsigned __int64 __fastcall std::__inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
        unsigned __int64 result,
        char *a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, __int64),
        __int64 a5,
        __int64 a6,
        char *a7,
        __int64 a8)
{
  __int64 v9; // x27
  unsigned __int64 v12; // x22
  __int64 v13; // x19
  char *i; // x26
  char *v15; // x28
  __int64 (__fastcall **v16)(__int64, __int64); // x24
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x5
  char *v20; // x27
  unsigned __int64 v21; // x21
  char *v22; // x25
  char *v23; // x23
  char *v24; // x23
  __int64 v25; // t1
  int v26; // w0
  char *v27; // x1
  char *v28; // x28
  __int64 v29; // x8
  unsigned __int64 v30; // x21
  unsigned __int64 v31; // x22
  char *v32; // x25
  char *v33; // x25
  __int64 v34; // t1
  int v35; // w0
  __int64 v36; // x24
  __int64 v37; // x4
  __int64 v38; // x21
  __int64 v39; // x22
  char *v40; // x0
  __int64 v41; // x19
  __int64 v42; // x9
  __int64 v43; // [xsp+8h] [xbp-78h]
  char *v44; // [xsp+8h] [xbp-78h]
  __int64 v45; // [xsp+10h] [xbp-70h]
  __int64 v46; // [xsp+10h] [xbp-70h]
  __int64 v48; // [xsp+20h] [xbp-60h]

  if ( a6 )
  {
    v9 = a6;
    v12 = result;
    do
    {
      if ( v9 <= a8 || a5 <= a8 )
        return std::__buffered_inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                 v12,
                 a2,
                 a3,
                 a4,
                 a5,
                 v9,
                 a7);
      if ( !a5 )
        return result;
      v13 = 0;
      for ( i = v12; ; i += 8 )
      {
        v15 = a2;
        v16 = a4;
        result = (*a4)(*a2, *i);
        if ( (result & 0x80000000) != 0 )
          break;
        ++v13;
        a2 = v15;
        if ( a5 == v13 )
          return result;
      }
      v17 = a5;
      v48 = v9;
      if ( a5 - v13 >= v9 )
      {
        if ( a5 - 1 == v13 )
        {
          v42 = *i;
          *i = *v15;
          *v15 = v42;
          return result;
        }
        v29 = 8 * ((a5 - v13) / 2);
        v27 = v15;
        v44 = &i[v29];
        if ( a3 == v15 )
        {
          v20 = v15;
        }
        else
        {
          v30 = v12 + v29;
          v31 = (a3 - v15) >> 3;
          v20 = v15;
          do
          {
            v32 = &v20[8 * (v31 >> 1)];
            v34 = *v32;
            v33 = v32 + 8;
            v35 = (*v16)(v34, *(v30 + 8 * v13));
            if ( v35 >= 0 )
              v31 >>= 1;
            else
              v31 += ~(v31 >> 1);
            if ( v35 < 0 )
              v20 = v33;
          }
          while ( v31 );
          v27 = v15;
          v17 = a5;
        }
        a4 = v16;
        v36 = (a5 - v13) / 2;
        v28 = v44;
        v19 = (v20 - v27) >> 3;
      }
      else
      {
        if ( v9 >= 0 )
          v18 = v9;
        else
          v18 = v9 + 1;
        v19 = v18 >> 1;
        v20 = &v15[8 * (v18 >> 1)];
        if ( v15 == i )
        {
          v27 = v15;
          v28 = i;
        }
        else
        {
          v21 = (v15 - i) >> 3;
          v22 = i;
          v43 = v18 >> 1;
          v45 = a8;
          do
          {
            v23 = &v22[8 * (v21 >> 1)];
            v25 = *v23;
            v24 = v23 + 8;
            v26 = (*v16)(*v20, v25);
            if ( v26 >= 0 )
              v21 += ~(v21 >> 1);
            else
              v21 >>= 1;
            if ( v26 >= 0 )
              v22 = v24;
          }
          while ( v21 );
          v19 = v43;
          a8 = v45;
          v27 = v15;
          v17 = a5;
          v28 = v22;
        }
        a4 = v16;
        v36 = (v28 - i) >> 3;
      }
      v37 = v17 - v36 - v13;
      v12 = v20;
      v38 = v48 - v19;
      if ( v28 != v27 )
      {
        v12 = v28;
        if ( v27 != v20 )
        {
          v39 = v19;
          v46 = v17 - v36 - v13;
          v40 = std::__rotate<LatencyData **>(v28, v27, v20);
          v37 = v46;
          v19 = v39;
          v17 = a5;
          v12 = v40;
        }
      }
      if ( v19 + v36 >= v48 + v17 - (v19 + v36) - v13 )
      {
        v41 = v19;
        result = std::__inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                   v12,
                   v20,
                   a3,
                   a4,
                   v37,
                   v38,
                   a7,
                   a8);
        v38 = v41;
        a5 = v36;
        a3 = v12;
        v20 = v28;
        v12 = i;
      }
      else
      {
        a5 = v37;
        result = std::__inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                   i,
                   v28,
                   v12,
                   a4,
                   v36,
                   v19,
                   a7,
                   a8);
      }
      a2 = v20;
      v9 = v38;
    }
    while ( v38 );
  }
  return result;
}

//----- (00000000009858F0) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(a1, a1 + 1, a1 + 2, a2 - 1, a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(a1, a1 + 1, a1 + 2, a1 + 3, a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (000000000098E5A8) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000990180) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (0000000000991F84) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)15>()
{
  __abort();
}

//----- (0000000000994DCC) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)2>()
{
  __abort();
}

//----- (00000000009976DC) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000997D4C) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                   v7,
                   a2,
                   a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                           v5,
                           v31,
                           a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                         v31 + 1,
                         a2,
                         a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000998784) ----------------------------------------------------
unsigned __int64 __fastcall std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
        unsigned __int64 result,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64, __int64),
        unsigned __int64 a4,
        char *a5,
        __int64 a6)
{
  __int64 *v8; // x19
  __int64 v9; // x9
  __int64 *v11; // x23
  __int64 v12; // x24
  __int64 *v13; // x8
  __int64 v14; // x21
  __int64 v15; // x25
  char *v16; // x8
  __int64 v17; // x9
  __int64 v18; // x25
  char *v19; // x26
  unsigned __int64 v22; // x3
  __int64 v23; // x24
  char *v24; // x21
  char *v25; // x22
  char *v26; // x26
  __int64 *v27; // x27
  __int64 v28; // x8
  __int64 v29; // t1
  __int64 v30; // t1
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x9
  char *v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  __int64 *v37; // x8
  __int64 v38; // t1
  unsigned __int64 v39; // x8
  __int64 v40; // x11
  __int64 v41; // x13
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 *v44; // x14
  __int64 v45; // x11
  __int64 v46; // x13
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 *v49; // x14
  __int64 v50; // t1

  if ( a4 >= 2 )
  {
    v8 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        v9 = *v8;
        *v8 = *(a2 - 1);
        *(a2 - 1) = v9;
      }
      return result;
    }
    if ( a4 > 128 )
    {
      v18 = a4 >> 1;
      v19 = (result + 8 * (a4 >> 1));
      v22 = a4 >> 1;
      if ( a4 > a6 )
      {
        std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
          result,
          v19,
          a3,
          v22,
          a5,
          a6);
        v23 = a4 - v18;
        std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
          v19,
          a2,
          a3,
          v23,
          a5,
          a6);
        return std::__inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                 v8,
                 v19,
                 a2,
                 a3,
                 v18,
                 v23,
                 a5,
                 a6);
      }
      std::__stable_sort_move<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
        result,
        v19,
        a3,
        v22,
        a5);
      v24 = &a5[8 * v18];
      result = std::__stable_sort_move<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                 &v8[a4 >> 1],
                 a2,
                 a3,
                 a4 - v18,
                 v24);
      v25 = &a5[8 * a4];
      v26 = a5;
      v27 = v24;
      if ( v24 == v25 )
      {
LABEL_25:
        if ( v26 == v24 )
          return result;
        v31 = &a5[8 * v18] - v26 - 8;
        v32 = (v31 >> 3) + 1;
        if ( v32 >= 4 )
        {
          v39 = v31 & 0xFFFFFFFFFFFFFFF8LL;
          if ( v8 >= &v26[v39 + 8] || v26 >= v8 + v39 + 8 )
          {
            v45 = 0;
            v33 = &v26[8 * (v32 & 0x3FFFFFFFFFFFFFFCLL)];
            v46 = v32 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v47 = *&v26[v45 * 8];
              v48 = *&v26[v45 * 8 + 16];
              v49 = &v8[v45];
              v46 -= 4;
              v45 += 4;
              *v49 = v47;
              *(v49 + 1) = v48;
            }
            while ( v46 );
            v8 = (v8 + ((8 * v32) & 0xFFFFFFFFFFFFFFE0LL));
            if ( v32 == (v32 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v33 = v26;
          }
        }
        else
        {
          v33 = v26;
        }
        do
        {
          v50 = *v33;
          v33 += 8;
          *v8++ = v50;
        }
        while ( v24 != v33 );
        return result;
      }
      while ( 1 )
      {
        result = (*a3)(*v27, *v26);
        if ( (result & 0x80000000) != 0 )
        {
          v30 = *v27++;
          v28 = v30;
        }
        else
        {
          v29 = *v26;
          v26 += 8;
          v28 = v29;
        }
        *v8++ = v28;
        if ( v26 == v24 )
          break;
        if ( v27 == v25 )
          goto LABEL_25;
      }
      if ( v27 != v25 )
      {
        v34 = &a5[8 * a4] - v27 - 8;
        v35 = (v34 >> 3) + 1;
        if ( v35 > 3 && ((v36 = v34 & 0xFFFFFFFFFFFFFFF8LL, v8 >= (v27 + v36 + 8)) || v27 >= (v8 + v36 + 8)) )
        {
          v40 = 0;
          v37 = &v27[v35 & 0x3FFFFFFFFFFFFFFCLL];
          v41 = v35 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v42 = *&v27[v40];
            v43 = *&v27[v40 + 2];
            v44 = &v8[v40];
            v41 -= 4;
            v40 += 4;
            *v44 = v42;
            *(v44 + 1) = v43;
          }
          while ( v41 );
          v8 = (v8 + ((8 * v35) & 0xFFFFFFFFFFFFFFE0LL));
          if ( v35 == (v35 & 0x3FFFFFFFFFFFFFFCLL) )
            return result;
        }
        else
        {
          v37 = v27;
        }
        do
        {
          v38 = *v37++;
          *v8++ = v38;
        }
        while ( v25 != v37 );
      }
    }
    else if ( result != a2 )
    {
      v11 = (result + 8);
      if ( (result + 8) != a2 )
      {
        v12 = 0;
        do
        {
          v14 = *v11;
          v13 = v8;
          if ( v11 != v8 )
          {
            v15 = v12;
            do
            {
              result = (*a3)(v14, *(v8 + v15));
              if ( (result & 0x80000000) == 0 )
              {
                v13 = (v8 + v15 + 8);
                goto LABEL_10;
              }
              v16 = v8 + v15;
              v17 = *(v8 + v15);
              v15 -= 8;
              *(v16 + 1) = v17;
            }
            while ( v15 != -8 );
            v13 = v8;
          }
LABEL_10:
          ++v11;
          v12 += 8;
          *v13 = v14;
        }
        while ( v11 != a2 );
      }
    }
  }
  return result;
}

//----- (00000000009A1310) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (TestCase::*)(void),TestCase*>>(
        std::__thread_struct **a1)
{
  pthread_key_t *v2; // x0
  std::__thread_struct *v3; // x1
  __int64 v4; // x10
  std::__thread_struct *v5; // x8
  _QWORD *v6; // x0
  std::__thread_struct *v7; // x20

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  v4 = a1[2];
  v5 = a1[1];
  v6 = (a1[3] + (v4 >> 1));
  if ( (v4 & 1) != 0 )
    v5 = *(v5 + *v6);
  (v5)(v6);
  v7 = *a1;
  *a1 = 0;
  if ( v7 )
  {
    ___ZNSt6__ndk115__thread_structD1Ev(v7);
    ___ZdlPv(v7);
  }
  ___ZdlPv(a1);
  return 0;
}

//----- (00000000009A5B88) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)8>()
{
  __abort();
}

//----- (00000000009AAA0C) ----------------------------------------------------
_QWORD *__usercall std::operator+<char>@<X0>(char a1@<W0>, unsigned __int8 *a2@<X1>, size_t *a3@<X8>)
{
  unsigned __int64 v4; // x8
  size_t v5; // x22
  int v8; // w24
  _BYTE *v9; // x0
  void *v10; // x1

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v4 = *a2;
  if ( (v4 & 1) != 0 )
    v5 = *(a2 + 1);
  else
    v5 = v4 >> 1;
  if ( v5 + 1 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v8 = v4 & 1;
  if ( v5 + 1 > 0x16 )
  {
    v9 = ___Znwm((v5 + 17) & 0xFFFFFFFFFFFFFFF0LL);
    *a3 = (v5 + 17) & 0xFFFFFFFFFFFFFFF0LL | 1;
    a3[1] = 1;
    a3[2] = v9;
  }
  else
  {
    *a3 = 2;
    v9 = a3 + 1;
  }
  *v9 = a1;
  v9[1] = 0;
  if ( v8 )
    v10 = *(a2 + 2);
  else
    v10 = a2 + 1;
  return std::string::append(a3, v10, v5);
}

//----- (00000000009ACE2C) ----------------------------------------------------
_DWORD *__fastcall std::fill_n<std::vector<bool>>(_DWORD *result, unsigned __int64 a2, char a3)
{
  _QWORD *v3; // x19
  int v4; // w8
  unsigned __int64 v5; // x20
  unsigned __int64 v6; // x12
  size_t v7; // x21
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x12

  if ( a2 )
  {
    v3 = *result;
    v4 = result[2];
    v5 = a2;
    if ( (a3 & 1) != 0 )
    {
      if ( v4 )
      {
        if ( (64 - v4) <= a2 )
          v6 = (64 - v4);
        else
          v6 = a2;
        *v3++ |= (0xFFFFFFFFFFFFFFFFLL >> (64 - v4 - v6)) & (-1LL << v4);
        v5 = a2 - v6;
      }
      v7 = v5 >> 6;
      result = __memset(v3, 255, v7 * 8);
      if ( (v5 & 0x3F) != 0 )
      {
        v8 = v3[v7] | (0xFFFFFFFFFFFFFFFFLL >> -(v5 & 0x3F));
LABEL_17:
        v3[v7] = v8;
      }
    }
    else
    {
      if ( v4 )
      {
        if ( (64 - v4) <= a2 )
          v9 = (64 - v4);
        else
          v9 = a2;
        *v3++ &= ~((0xFFFFFFFFFFFFFFFFLL >> (64 - v4 - v9)) & (-1LL << v4));
        v5 = a2 - v9;
      }
      v7 = v5 >> 6;
      result = __memset(v3, 0, v7 * 8);
      if ( (v5 & 0x3F) != 0 )
      {
        v8 = v3[v7] & ~(0xFFFFFFFFFFFFFFFFLL >> -(v5 & 0x3F));
        goto LABEL_17;
      }
    }
  }
  return result;
}

//----- (00000000009ACF6C) ----------------------------------------------------
void __usercall std::operator+<char>(unsigned __int8 *a1@<X0>, char a2@<W1>, size_t *a3@<X8>)
{
  unsigned __int64 v4; // x8
  bool v5; // zf
  size_t v6; // x21
  unsigned __int64 v7; // x8
  const void *v8; // x22
  void *v10; // x23
  unsigned __int64 v11; // x8
  size_t v12; // x21
  unsigned __int64 v13; // x1
  char *v14; // x8
  char *v15; // x19
  char *v16; // x8

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v4 = *a1;
  v5 = (v4 & 1) == 0;
  if ( (v4 & 1) != 0 )
    v6 = *(a1 + 1);
  else
    v6 = v4 >> 1;
  v7 = v6 + 1;
  if ( v5 )
    v8 = a1 + 1;
  else
    v8 = *(a1 + 2);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v7 >= 0x17 )
  {
    v10 = ___Znwm((v6 + 17) & 0xFFFFFFFFFFFFFFF0LL);
    a3[1] = v6;
    a3[2] = v10;
    *a3 = (v6 + 17) & 0xFFFFFFFFFFFFFFF0LL | 1;
    goto LABEL_12;
  }
  *a3 = 2 * v6;
  v10 = a3 + 1;
  if ( v6 )
LABEL_12:
    __memcpy(v10, v8, v6);
  *(v10 + v6) = 0;
  v11 = *a3;
  if ( (v11 & 1) == 0 )
  {
    v12 = v11 >> 1;
    v13 = 22;
    if ( v11 >> 1 != 22 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v12 = a3[1];
  v13 = (*a3 & 0xFFFFFFFFFFFFFFFELL) - 1;
  if ( v12 == v13 )
  {
LABEL_17:
    std::string::__grow_by(a3, v13, 1u, v13, v13, 0, 0);
    LOBYTE(v11) = *a3;
  }
LABEL_18:
  if ( (v11 & 1) != 0 )
  {
    v14 = a3[2];
    a3[1] = v12 + 1;
    v15 = v14;
  }
  else
  {
    *a3 = 2 * v12 + 2;
    v15 = a3 + 1;
  }
  v16 = &v15[v12];
  *v16 = a2;
  v16[1] = 0;
}

//----- (00000000009B27B8) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)1>()
{
  __abort();
}

//----- (00000000009B6F00) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        __int128 *a1,
        __int128 *a2,
        __int64 (__fastcall **a3)(__int128 *, __int128 *))
{
  unsigned __int64 v3; // x8
  _BOOL8 result; // x0
  __int128 *v8; // x20
  __int128 v9; // q3
  __int128 v10; // q0
  __int128 v11; // q2
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q3
  __int128 *v18; // x22
  __int128 *v19; // x21
  char v20; // w23
  char v21; // w0
  __int128 v22; // q3
  __int128 v23; // q0
  __int128 v24; // q2
  __int128 v25; // q1
  __int128 v26; // q2
  __int128 v27; // q3
  __int128 v28; // q1
  __int128 v29; // q2
  __int128 v30; // q3
  __int128 v31; // q0
  __int128 *v32; // x23
  __int128 *v33; // x22
  char v34; // w24
  char v35; // w0
  __int128 v36; // q3
  __int128 v37; // q0
  __int128 v38; // q2
  __int128 v39; // q1
  __int128 v40; // q2
  __int128 v41; // q3
  __int128 v42; // q1
  __int128 v43; // q2
  __int128 v44; // q3
  __int128 v45; // q0
  __int128 *v46; // x23
  __int128 *v47; // x24
  __int128 *v48; // x21
  __int128 v49; // q3
  __int128 v50; // q0
  __int128 v51; // q2
  __int128 v52; // q1
  __int128 v53; // q2
  __int128 v54; // q3
  __int128 v55; // q1
  __int128 v56; // q2
  __int128 v57; // q3
  __int128 v58; // q3
  __int128 v59; // q0
  __int128 v60; // q2
  __int128 v61; // q1
  __int128 v62; // q2
  __int128 v63; // q3
  __int128 v64; // q1
  __int128 v65; // q2
  __int128 v66; // q3
  __int128 v67; // q3
  __int128 v68; // q0
  __int128 v69; // q2
  __int128 v70; // q1
  __int128 v71; // q2
  __int128 v72; // q3
  __int128 v73; // q1
  __int128 v74; // q2
  __int128 v75; // q3
  __int128 v76; // q3
  __int128 v77; // q0
  __int128 v78; // q2
  __int128 v79; // q1
  __int128 v80; // q2
  __int128 v81; // q3
  __int128 v82; // q1
  __int128 v83; // q2
  __int128 v84; // q3
  __int128 v85; // q0
  __int128 v86; // q3
  __int128 v87; // q0
  __int128 v88; // q2
  __int128 v89; // q1
  __int128 v90; // q2
  __int128 v91; // q3
  __int128 v92; // q1
  __int128 v93; // q2
  __int128 v94; // q3
  __int128 v95; // q3
  __int128 v96; // q0
  __int128 v97; // q2
  __int128 v98; // q1
  __int128 v99; // q2
  __int128 v100; // q3
  __int128 v101; // q1
  __int128 v102; // q2
  __int128 v103; // q3
  __int128 v104; // q3
  __int128 v105; // q0
  __int128 v106; // q2
  __int128 v107; // q1
  __int128 v108; // q2
  __int128 v109; // q3
  __int128 v110; // q1
  __int128 v111; // q2
  __int128 v112; // q3
  __int128 v113; // q3
  __int128 v114; // q0
  __int128 v115; // q1
  __int128 v116; // q2
  __int128 v117; // q1
  __int128 v118; // q2
  __int128 v119; // q3
  __int128 v120; // q1
  __int128 v121; // q2
  __int128 v122; // q3
  __int128 v123; // q3
  __int128 v124; // q0
  __int128 v125; // q2
  __int128 v126; // q1
  __int128 v127; // q2
  __int128 v128; // q3
  __int128 v129; // q1
  __int128 v130; // q2
  __int128 v131; // q3
  __int128 v132; // q3
  __int128 v133; // q0
  __int128 v134; // q2
  __int128 v135; // q1
  __int128 v136; // q2
  __int128 v137; // q3
  __int128 v138; // q1
  __int128 v139; // q2
  __int128 v140; // q3
  __int128 v141; // q3
  __int128 v142; // q0
  __int128 v143; // q2
  __int128 v144; // q1
  __int128 v145; // q2
  __int128 v146; // q3
  __int128 v147; // q1
  __int128 v148; // q2
  __int128 v149; // q3
  __int128 v150; // q3
  __int128 v151; // q0
  __int128 v152; // q2
  __int128 v153; // q1
  __int128 v154; // q2
  __int128 v155; // q3
  __int128 v156; // q1
  __int128 v157; // q2
  __int128 v158; // q3
  __int128 *v159; // x8
  __int64 v160; // x23
  int v161; // w24
  __int128 *v162; // x8
  __int128 v163; // q3
  __int128 v164; // q0
  __int128 v165; // q2
  __int128 *v166; // x1
  __int128 v167; // q3
  __int64 v168; // x25
  __int128 v169; // q0
  __int128 v170; // q2
  _OWORD *v171; // x8
  __int128 v172; // q1
  __int128 v173; // q2
  __int128 v174; // q3
  __int128 v175; // q4
  __int128 v176; // [xsp+0h] [xbp-540h] BYREF
  __int128 v177; // [xsp+10h] [xbp-530h]
  __int128 v178; // [xsp+20h] [xbp-520h]
  __int128 v179; // [xsp+30h] [xbp-510h]
  __int128 v180; // [xsp+40h] [xbp-500h]
  __int128 v181; // [xsp+50h] [xbp-4F0h]
  __int128 v182; // [xsp+60h] [xbp-4E0h]
  __int128 v183; // [xsp+70h] [xbp-4D0h]
  __int128 v184; // [xsp+80h] [xbp-4C0h]
  __int128 v185; // [xsp+90h] [xbp-4B0h]
  __int128 v186; // [xsp+A0h] [xbp-4A0h]
  __int128 v187; // [xsp+B0h] [xbp-490h]
  __int128 v188; // [xsp+C0h] [xbp-480h]
  __int128 v189; // [xsp+D0h] [xbp-470h]
  __int128 v190; // [xsp+E0h] [xbp-460h]
  __int128 v191; // [xsp+F0h] [xbp-450h]
  __int128 v192; // [xsp+100h] [xbp-440h]
  __int128 v193; // [xsp+110h] [xbp-430h]
  __int128 v194; // [xsp+120h] [xbp-420h]
  __int128 v195; // [xsp+130h] [xbp-410h]
  __int128 v196; // [xsp+140h] [xbp-400h]
  __int128 v197; // [xsp+150h] [xbp-3F0h]
  __int128 v198; // [xsp+160h] [xbp-3E0h]
  __int128 v199; // [xsp+170h] [xbp-3D0h]
  __int128 v200; // [xsp+180h] [xbp-3C0h]
  __int128 v201; // [xsp+190h] [xbp-3B0h]
  __int128 v202; // [xsp+1A0h] [xbp-3A0h]
  __int128 v203; // [xsp+1B0h] [xbp-390h]
  __int128 v204; // [xsp+1C0h] [xbp-380h]
  __int128 v205; // [xsp+1D0h] [xbp-370h]
  __int128 v206; // [xsp+1E0h] [xbp-360h]
  __int128 v207; // [xsp+1F0h] [xbp-350h]
  __int128 v208; // [xsp+200h] [xbp-340h]
  __int128 v209; // [xsp+210h] [xbp-330h]
  __int128 v210; // [xsp+220h] [xbp-320h]
  __int128 v211; // [xsp+230h] [xbp-310h]
  __int128 v212; // [xsp+240h] [xbp-300h]
  __int128 v213; // [xsp+250h] [xbp-2F0h]
  __int128 v214; // [xsp+260h] [xbp-2E0h]
  __int128 v215; // [xsp+270h] [xbp-2D0h]
  __int128 v216; // [xsp+280h] [xbp-2C0h]
  __int128 v217; // [xsp+290h] [xbp-2B0h]
  __int128 v218; // [xsp+2A0h] [xbp-2A0h]
  __int128 v219; // [xsp+2B0h] [xbp-290h]
  __int128 v220; // [xsp+2C0h] [xbp-280h]
  __int128 v221; // [xsp+2D0h] [xbp-270h]
  __int128 v222; // [xsp+2E0h] [xbp-260h]
  __int128 v223; // [xsp+2F0h] [xbp-250h]
  __int128 v224; // [xsp+300h] [xbp-240h]
  __int128 v225; // [xsp+310h] [xbp-230h]
  __int128 v226; // [xsp+320h] [xbp-220h]
  __int128 v227; // [xsp+330h] [xbp-210h]
  __int128 v228; // [xsp+340h] [xbp-200h]
  __int128 v229; // [xsp+350h] [xbp-1F0h]
  __int128 v230; // [xsp+360h] [xbp-1E0h]
  __int128 v231; // [xsp+370h] [xbp-1D0h]
  __int128 v232; // [xsp+380h] [xbp-1C0h]
  __int128 v233; // [xsp+390h] [xbp-1B0h]
  __int128 v234; // [xsp+3A0h] [xbp-1A0h]
  __int128 v235; // [xsp+3B0h] [xbp-190h]
  __int128 v236; // [xsp+3C0h] [xbp-180h]
  __int128 v237; // [xsp+3D0h] [xbp-170h]
  __int128 v238; // [xsp+3E0h] [xbp-160h]
  __int128 v239; // [xsp+3F0h] [xbp-150h]
  __int128 v240; // [xsp+400h] [xbp-140h]
  __int128 v241; // [xsp+410h] [xbp-130h]
  __int128 v242; // [xsp+420h] [xbp-120h]
  __int128 v243; // [xsp+430h] [xbp-110h]
  __int128 v244; // [xsp+440h] [xbp-100h]
  __int128 v245; // [xsp+450h] [xbp-F0h]
  __int128 v246; // [xsp+460h] [xbp-E0h]
  __int128 v247; // [xsp+470h] [xbp-D0h]
  __int128 v248; // [xsp+480h] [xbp-C0h]
  __int128 v249; // [xsp+490h] [xbp-B0h]
  __int128 v250; // [xsp+4A0h] [xbp-A0h]
  __int128 v251; // [xsp+4B0h] [xbp-90h]
  __int128 v252; // [xsp+4C0h] [xbp-80h]
  __int128 v253; // [xsp+4D0h] [xbp-70h]
  __int128 v254; // [xsp+4E0h] [xbp-60h]
  __int128 v255; // [xsp+4F0h] [xbp-50h]

  v3 = 0xCCCCCCCCCCCCCCCDLL * (a2 - a1);
  result = 1;
  switch ( v3 )
  {
    case 0uLL:
    case 1uLL:
      return result;
    case 2uLL:
      v8 = a2 - 5;
      if ( ((*a3)(a2 - 5, a1) & 1) == 0 )
        return 1;
      v9 = a1[1];
      v181 = *a1;
      v182 = v9;
      v10 = a1[4];
      v11 = a1[2];
      v184 = a1[3];
      v185 = v10;
      v183 = v11;
      v12 = *(a2 - 1);
      v13 = *(a2 - 4);
      v14 = *(a2 - 3);
      a1[3] = *(a2 - 2);
      a1[4] = v12;
      a1[1] = v13;
      a1[2] = v14;
      *a1 = *v8;
      v15 = v185;
      v16 = v182;
      v17 = v183;
      *(a2 - 2) = v184;
      *(a2 - 1) = v15;
      *(a2 - 4) = v16;
      *(a2 - 3) = v17;
      *v8 = v181;
      return 1;
    case 3uLL:
      v18 = a1 + 5;
      v19 = a2 - 5;
      v20 = (*a3)(a1 + 5, a1);
      v21 = (*a3)(v19, a1 + 5);
      if ( (v20 & 1) != 0 )
      {
        if ( (v21 & 1) != 0 )
        {
          v22 = a1[1];
          v206 = *a1;
          v207 = v22;
          v23 = a1[4];
          v24 = a1[2];
          v209 = a1[3];
          v210 = v23;
          v208 = v24;
          v25 = v19[4];
          v26 = v19[1];
          v27 = v19[2];
          a1[3] = v19[3];
          a1[4] = v25;
          a1[1] = v26;
          a1[2] = v27;
          *a1 = *v19;
          v28 = v210;
          v29 = v207;
          v30 = v208;
          v19[3] = v209;
          v19[4] = v28;
          v19[1] = v29;
          v19[2] = v30;
          v31 = v206;
        }
        else
        {
          v123 = a1[1];
          v201 = *a1;
          v202 = v123;
          v124 = a1[4];
          v125 = a1[2];
          v204 = a1[3];
          v205 = v124;
          v203 = v125;
          v126 = a1[9];
          v127 = a1[6];
          v128 = a1[7];
          a1[3] = a1[8];
          a1[4] = v126;
          a1[1] = v127;
          a1[2] = v128;
          *a1 = *v18;
          v129 = v205;
          v130 = v202;
          v131 = v203;
          a1[8] = v204;
          a1[9] = v129;
          a1[6] = v130;
          a1[7] = v131;
          *v18 = v201;
          if ( ((*a3)(v19, a1 + 5) & 1) == 0 )
            return 1;
          v132 = a1[6];
          v191 = *v18;
          v192 = v132;
          v133 = a1[9];
          v134 = a1[7];
          v194 = a1[8];
          v195 = v133;
          v193 = v134;
          v135 = v19[4];
          v136 = v19[1];
          v137 = v19[2];
          a1[8] = v19[3];
          a1[9] = v135;
          a1[6] = v136;
          a1[7] = v137;
          *v18 = *v19;
          v138 = v195;
          v139 = v192;
          v140 = v193;
          v19[3] = v194;
          v19[4] = v138;
          v19[1] = v139;
          v19[2] = v140;
          v31 = v191;
        }
        *v19 = v31;
      }
      else if ( (v21 & 1) != 0 )
      {
        v86 = a1[6];
        v186 = *v18;
        v187 = v86;
        v87 = a1[9];
        v88 = a1[7];
        v189 = a1[8];
        v190 = v87;
        v188 = v88;
        v89 = v19[4];
        v90 = v19[1];
        v91 = v19[2];
        a1[8] = v19[3];
        a1[9] = v89;
        a1[6] = v90;
        a1[7] = v91;
        *v18 = *v19;
        v92 = v190;
        v93 = v187;
        v94 = v188;
        v19[3] = v189;
        v19[4] = v92;
        v19[1] = v93;
        v19[2] = v94;
        *v19 = v186;
        if ( ((*a3)(a1 + 5, a1) & 1) != 0 )
        {
          v95 = a1[1];
          v196 = *a1;
          v197 = v95;
          v96 = a1[4];
          v97 = a1[2];
          v199 = a1[3];
          v200 = v96;
          v198 = v97;
          v98 = a1[9];
          v99 = a1[6];
          v100 = a1[7];
          a1[3] = a1[8];
          a1[4] = v98;
          a1[1] = v99;
          a1[2] = v100;
          *a1 = *v18;
          v101 = v200;
          v102 = v197;
          v103 = v198;
          a1[8] = v199;
          a1[9] = v101;
          a1[6] = v102;
          a1[7] = v103;
          v85 = v196;
          goto LABEL_19;
        }
      }
      return 1;
    case 4uLL:
      std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        a1,
        a1 + 5,
        a1 + 10,
        a2 - 5,
        a3);
      return 1;
    case 5uLL:
      v18 = a1 + 5;
      v46 = a1 + 10;
      v47 = a1 + 15;
      v48 = a2 - 5;
      std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        a1,
        a1 + 5,
        a1 + 10,
        a1 + 15,
        a3);
      if ( ((*a3)(v48, a1 + 15) & 1) != 0 )
      {
        v49 = a1[16];
        v211 = *v47;
        v212 = v49;
        v50 = a1[19];
        v51 = a1[17];
        v214 = a1[18];
        v215 = v50;
        v213 = v51;
        v52 = v48[4];
        v53 = v48[1];
        v54 = v48[2];
        a1[18] = v48[3];
        a1[19] = v52;
        a1[16] = v53;
        a1[17] = v54;
        *v47 = *v48;
        v55 = v215;
        v56 = v212;
        v57 = v213;
        v48[3] = v214;
        v48[4] = v55;
        v48[1] = v56;
        v48[2] = v57;
        *v48 = v211;
        if ( ((*a3)(a1 + 15, a1 + 10) & 1) != 0 )
        {
          v58 = a1[11];
          v221 = *v46;
          v222 = v58;
          v59 = a1[14];
          v60 = a1[12];
          v224 = a1[13];
          v225 = v59;
          v223 = v60;
          v61 = a1[19];
          v62 = a1[16];
          v63 = a1[17];
          a1[13] = a1[18];
          a1[14] = v61;
          a1[11] = v62;
          a1[12] = v63;
          *v46 = *v47;
          v64 = v225;
          v65 = v222;
          v66 = v223;
          a1[18] = v224;
          a1[19] = v64;
          a1[16] = v65;
          a1[17] = v66;
          *v47 = v221;
          if ( ((*a3)(a1 + 10, a1 + 5) & 1) != 0 )
          {
            v67 = a1[6];
            v226 = *v18;
            v227 = v67;
            v68 = a1[9];
            v69 = a1[7];
            v229 = a1[8];
            v230 = v68;
            v228 = v69;
            v70 = a1[14];
            v71 = a1[11];
            v72 = a1[12];
            a1[8] = a1[13];
            a1[9] = v70;
            a1[6] = v71;
            a1[7] = v72;
            *v18 = *v46;
            v73 = v230;
            v74 = v227;
            v75 = v228;
            a1[13] = v229;
            a1[14] = v73;
            a1[11] = v74;
            a1[12] = v75;
            *v46 = v226;
            if ( ((*a3)(a1 + 5, a1) & 1) != 0 )
            {
              v76 = a1[1];
              v216 = *a1;
              v217 = v76;
              v77 = a1[4];
              v78 = a1[2];
              v219 = a1[3];
              v220 = v77;
              v218 = v78;
              v79 = a1[9];
              v80 = a1[6];
              v81 = a1[7];
              a1[3] = a1[8];
              a1[4] = v79;
              a1[1] = v80;
              a1[2] = v81;
              *a1 = *v18;
              v82 = v220;
              v83 = v217;
              v84 = v218;
              a1[8] = v219;
              a1[9] = v82;
              a1[6] = v83;
              a1[7] = v84;
              v85 = v216;
LABEL_19:
              *v18 = v85;
            }
          }
        }
      }
      return 1;
    default:
      v32 = a1 + 5;
      v33 = a1 + 10;
      v34 = (*a3)(a1 + 5, a1);
      v35 = (*a3)(a1 + 10, a1 + 5);
      if ( (v34 & 1) != 0 )
      {
        if ( (v35 & 1) != 0 )
        {
          v36 = a1[1];
          v251 = *a1;
          v252 = v36;
          v37 = a1[4];
          v38 = a1[2];
          v254 = a1[3];
          v255 = v37;
          v253 = v38;
          v39 = a1[14];
          v40 = a1[11];
          v41 = a1[12];
          a1[3] = a1[13];
          a1[4] = v39;
          a1[1] = v40;
          a1[2] = v41;
          *a1 = *v33;
          v42 = v255;
          v43 = v252;
          v44 = v253;
          a1[13] = v254;
          a1[14] = v42;
          a1[11] = v43;
          a1[12] = v44;
          v45 = v251;
        }
        else
        {
          v141 = a1[1];
          v246 = *a1;
          v247 = v141;
          v142 = a1[4];
          v143 = a1[2];
          v249 = a1[3];
          v250 = v142;
          v248 = v143;
          v144 = a1[9];
          v145 = a1[6];
          v146 = a1[7];
          a1[3] = a1[8];
          a1[4] = v144;
          a1[1] = v145;
          a1[2] = v146;
          *a1 = *v32;
          v147 = v250;
          v148 = v247;
          v149 = v248;
          a1[8] = v249;
          a1[9] = v147;
          a1[6] = v148;
          a1[7] = v149;
          *v32 = v246;
          if ( ((*a3)(a1 + 10, a1 + 5) & 1) == 0 )
            goto LABEL_29;
          v150 = a1[6];
          v236 = *v32;
          v237 = v150;
          v151 = a1[9];
          v152 = a1[7];
          v239 = a1[8];
          v240 = v151;
          v238 = v152;
          v153 = a1[14];
          v154 = a1[11];
          v155 = a1[12];
          a1[8] = a1[13];
          a1[9] = v153;
          a1[6] = v154;
          a1[7] = v155;
          *v32 = *v33;
          v156 = v240;
          v157 = v237;
          v158 = v238;
          a1[13] = v239;
          a1[14] = v156;
          a1[11] = v157;
          a1[12] = v158;
          v45 = v236;
        }
        *v33 = v45;
      }
      else if ( (v35 & 1) != 0 )
      {
        v104 = a1[6];
        v231 = *v32;
        v232 = v104;
        v105 = a1[9];
        v106 = a1[7];
        v234 = a1[8];
        v235 = v105;
        v233 = v106;
        v107 = a1[14];
        v108 = a1[11];
        v109 = a1[12];
        a1[8] = a1[13];
        a1[9] = v107;
        a1[6] = v108;
        a1[7] = v109;
        *v32 = *v33;
        v110 = v235;
        v111 = v232;
        v112 = v233;
        a1[13] = v234;
        a1[14] = v110;
        a1[11] = v111;
        a1[12] = v112;
        *v33 = v231;
        if ( ((*a3)(a1 + 5, a1) & 1) != 0 )
        {
          v113 = a1[1];
          v241 = *a1;
          v115 = a1[3];
          v114 = a1[4];
          v116 = a1[2];
          v242 = v113;
          v245 = v114;
          v244 = v115;
          v243 = v116;
          v117 = a1[9];
          v118 = a1[6];
          v119 = a1[7];
          a1[3] = a1[8];
          a1[4] = v117;
          a1[1] = v118;
          a1[2] = v119;
          *a1 = *v32;
          v120 = v245;
          v121 = v242;
          v122 = v243;
          a1[8] = v244;
          a1[9] = v120;
          a1[6] = v121;
          a1[7] = v122;
          *v32 = v241;
        }
      }
LABEL_29:
      v159 = a1 + 15;
      if ( a1 + 15 == a2 )
        return 1;
      v160 = 0;
      v161 = 0;
      break;
  }
  while ( 1 )
  {
    v166 = v33;
    v33 = v159;
    if ( ((*a3)(v159, v166) & 1) != 0 )
    {
      v167 = v33[1];
      v168 = v160;
      v176 = *v33;
      v177 = v167;
      v169 = v33[4];
      v170 = v33[2];
      v179 = v33[3];
      v180 = v169;
      v178 = v170;
      do
      {
        v171 = (a1 + v168);
        v172 = *(a1 + v168 + 176);
        v173 = *(a1 + v168 + 192);
        v174 = *(a1 + v168 + 208);
        v175 = *(a1 + v168 + 224);
        v171[15] = *(a1 + v168 + 160);
        v171[16] = v172;
        v171[17] = v173;
        v171[18] = v174;
        v171[19] = v175;
        if ( v168 == -160 )
        {
          v162 = a1;
          goto LABEL_32;
        }
        v168 -= 80;
      }
      while ( ((*a3)(&v176, v171 + 5) & 1) != 0 );
      v162 = (a1 + v168 + 240);
LABEL_32:
      v163 = v177;
      ++v161;
      *v162 = v176;
      v162[1] = v163;
      v164 = v180;
      v165 = v178;
      v162[3] = v179;
      v162[4] = v164;
      v162[2] = v165;
      if ( v161 == 8 )
        return v33 + 5 == a2;
    }
    v159 = v33 + 5;
    v160 += 80;
    if ( v33 + 5 == a2 )
      return 1;
  }
}

//----- (00000000009BBDE0) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v7, a2, a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v5, v31, a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v31 + 1, a2, a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v5, v31, a3);
            result = std::__insertion_sort_incomplete<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v31 + 1, a2, a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009BD854) ----------------------------------------------------
__int64 *__fastcall std::operator>><char>(__int64 *a1, unsigned __int8 *a2)
{
  std::ios_base *v4; // x0
  __int64 v5; // x24
  __int64 v6; // x21
  __int64 v7; // x23
  _QWORD *v8; // x25
  _QWORD *v9; // x0
  char *v10; // x8
  char v11; // w22
  int v12; // w0
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x27
  unsigned __int64 v15; // x1
  unsigned __int8 *v16; // x8
  unsigned __int8 *v17; // x8
  _QWORD *v18; // x0
  __int64 v19; // x8
  int v20; // w8
  __int64 v21; // x9
  __int64 v22; // x9
  std::locale v24; // [xsp+8h] [xbp-58h] BYREF
  bool v25; // [xsp+18h] [xbp-48h] BYREF

  std::istream::sentry::sentry(&v25, a1, 0);
  if ( v25 )
  {
    if ( (*a2 & 1) != 0 )
    {
      **(a2 + 2) = 0;
      *(a2 + 1) = 0;
    }
    else
    {
      *a2 = 0;
    }
    v4 = (a1 + *(*a1 - 24));
    if ( *(v4 + 3) >= 1 )
      v5 = *(v4 + 3);
    else
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    ___ZNKSt6__ndk18ios_base6getlocEv(&v24, v4);
    v6 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v24, &std::ctype<char>::id);
    ___ZNSt6__ndk16localeD1Ev(&v24);
    if ( v5 >= 1 )
    {
      v7 = 0;
      v8 = a1 + 5;
      while ( 1 )
      {
        v9 = *(v8 + *(*a1 - 24));
        v10 = v9[3];
        if ( v10 != v9[4] )
          break;
        v12 = (*(*v9 + 72LL))(v9);
        v11 = v12;
        if ( v12 == -1 )
        {
          v20 = 2;
          goto LABEL_30;
        }
        if ( (v12 & 0x80000000) == 0 )
          goto LABEL_16;
LABEL_17:
        v13 = *a2;
        if ( (v13 & 1) != 0 )
        {
          v14 = *(a2 + 1);
          v15 = (*a2 & 0xFFFFFFFFFFFFFFFELL) - 1;
          if ( v14 != v15 )
            goto LABEL_22;
LABEL_21:
          std::string::__grow_by(a2, v15, 1u, v15, v15, 0, 0);
          LOBYTE(v13) = *a2;
          goto LABEL_22;
        }
        v14 = v13 >> 1;
        v15 = 22;
        if ( v13 >> 1 == 22 )
          goto LABEL_21;
LABEL_22:
        if ( (v13 & 1) != 0 )
        {
          v16 = *(a2 + 2);
          *(a2 + 1) = v14 + 1;
        }
        else
        {
          *a2 = 2 * v14 + 2;
          v16 = a2 + 1;
        }
        v17 = &v16[v14];
        *v17 = v11;
        v17[1] = 0;
        ++v7;
        v18 = *(v8 + *(*a1 - 24));
        v19 = v18[3];
        if ( v19 == v18[4] )
        {
          (*(*v18 + 80LL))(v18);
          if ( v5 == v7 )
            goto LABEL_27;
        }
        else
        {
          v18[3] = v19 + 1;
          if ( v5 == v7 )
          {
LABEL_27:
            v20 = 0;
            v7 = 1;
            goto LABEL_30;
          }
        }
      }
      v11 = *v10;
      if ( *v10 < 0 )
        goto LABEL_17;
LABEL_16:
      if ( (*(*(v6 + 16) + 8LL * v11) & 1) != 0 )
        goto LABEL_29;
      goto LABEL_17;
    }
    v7 = 0;
LABEL_29:
    v20 = 0;
LABEL_30:
    v21 = *a1;
    *(a1 + *(*a1 - 24) + 24) = 0;
    v22 = *(v21 - 24);
    if ( !v7 )
      v20 |= 4u;
    ___ZNSt6__ndk18ios_base5clearEj((a1 + v22), *(a1 + v22 + 32) | v20);
  }
  return a1;
}
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (00000000009BEC7C) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(a1, a1 + 1, a1 + 2, a2 - 1, a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(a1, a1 + 1, a1 + 2, a1 + 3, a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (00000000009BF398) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (00000000009BFEF0) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)11>()
{
  __abort();
}

//----- (00000000009C0BD0) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)16>()
{
  __abort();
}

//----- (00000000009C35F0) ----------------------------------------------------
__int64 __fastcall std::__pad_and_output<char,std::char_traits<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // x19
  __int64 v7; // x8
  __int64 v8; // x25
  bool v10; // cc
  signed __int64 v11; // x8
  signed __int64 v15; // x23
  char *v16; // x25
  void *v17; // x1
  __int64 v18; // x24
  __int64 v19; // x22
  unsigned __int64 v21; // [xsp+0h] [xbp-70h] BYREF
  signed __int64 v22; // [xsp+8h] [xbp-68h]
  void *v23; // [xsp+10h] [xbp-60h]
  __int64 v24; // [xsp+18h] [xbp-58h]

  v6 = a1;
  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    v7 = *(a5 + 24);
    v8 = a3 - a2;
    v10 = v7 <= a4 - a2;
    v11 = v7 - (a4 - a2);
    if ( v10 )
      v15 = 0;
    else
      v15 = v11;
    if ( v8 >= 1 && (*(*a1 + 96LL))(a1) != v8 )
      return 0;
    if ( v15 >= 1 )
    {
      v22 = 0;
      v23 = 0;
      v21 = 0;
      if ( v15 >= 0x17 )
      {
        v16 = ___Znwm((v15 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        v21 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        v22 = v15;
        v23 = v16;
      }
      else
      {
        v16 = &v21 + 1;
        LOBYTE(v21) = 2 * v15;
      }
      __memset(v16, a6, v15);
      v16[v15] = 0;
      v17 = (v21 & 1) != 0 ? v23 : &v21 + 1;
      v18 = (*(*v6 + 96LL))(v6, v17, v15);
      if ( (v21 & 1) != 0 )
        ___ZdlPv(v23);
      if ( v18 != v15 )
        return 0;
    }
    v19 = a4 - a3;
    if ( v19 < 1 || (*(*v6 + 96LL))(v6, a3, v19) == v19 )
      *(a5 + 24) = 0;
    else
      return 0;
  }
  return v6;
}

//----- (00000000009C3B7C) ----------------------------------------------------
char *__fastcall std::__rotate<int *>(char *a1, char *a2, char *a3)
{
  char *v3; // x19
  char *v4; // x20
  signed __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x8
  signed __int64 v8; // x8
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x8
  char *v11; // x8
  char *v12; // x9
  int v13; // w11
  int v14; // w21
  bool v15; // zf
  size_t v16; // x2
  __int64 v17; // x20
  int v18; // w21
  size_t v19; // x2
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x12
  char *v23; // x10
  int v24; // w11
  int v25; // t1
  char *v26; // x14
  char *v27; // x13
  char *v28; // x12
  int v29; // w15
  __int64 v30; // x14
  bool v31; // vf
  char v32; // cc
  __int64 v33; // x14
  __int64 v35; // x9
  __int64 v36; // x12
  __int64 v37; // x13
  char *v38; // x14
  char *v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3

  v3 = a1;
  v4 = a3;
  if ( a1 + 4 == a2 )
  {
    v14 = *a1;
    v16 = a3 - a2;
    v15 = v4 == a2;
    v17 = (v4 - a2) >> 2;
    if ( !v15 )
      __memmove(a1, a2, v16);
    v3 += 4 * v17;
    *v3 = v14;
  }
  else if ( a2 + 4 == a3 )
  {
    v18 = *(a3 - 1);
    v19 = a3 - 4 - a1;
    if ( v4 - 4 != a1 )
    {
      v4 = a1 + 4;
      __memmove(a1 + 4, a1, v19);
    }
    *v3 = v18;
    return v4;
  }
  else
  {
    v5 = a2 - a1;
    v6 = (a2 - a1) >> 2;
    v7 = (a3 - a2) >> 2;
    if ( v6 == v7 )
    {
      if ( a1 != a2 )
      {
        v8 = v5 - 4;
        v9 = ((v5 - 4) >> 2) + 1;
        if ( v9 >= 8 && ((v10 = (v8 & 0xFFFFFFFFFFFFFFFCLL) + 4, &a2[v10] <= a1) || &a1[v10] <= a2) )
        {
          v35 = 4 * (v9 & 0x7FFFFFFFFFFFFFF8LL);
          v36 = 0;
          v11 = &a2[v35];
          v12 = &a1[v35];
          v37 = v9 & 0x7FFFFFFFFFFFFFF8LL;
          do
          {
            v38 = &a1[v36];
            v39 = &a2[v36];
            v40 = *&a2[v36];
            v41 = *&a2[v36 + 16];
            v42 = *&a1[v36];
            v43 = *&a1[v36 + 16];
            v37 -= 8;
            v36 += 32;
            *v38 = v40;
            *(v38 + 1) = v41;
            *v39 = v42;
            *(v39 + 1) = v43;
          }
          while ( v37 );
          if ( v9 == (v9 & 0x7FFFFFFFFFFFFFF8LL) )
            return a2;
        }
        else
        {
          v11 = a2;
          v12 = a1;
        }
        do
        {
          v13 = *v12;
          *v12 = *v11;
          v12 += 4;
          *v11 = v13;
          v11 += 4;
        }
        while ( a2 != v12 );
        return a2;
      }
    }
    else
    {
      v20 = (a3 - a2) >> 2;
      v21 = (a2 - a1) >> 2;
      do
      {
        v22 = v21;
        v21 = v20;
        v20 = v22 % v20;
      }
      while ( v20 );
      if ( v21 )
      {
        v23 = &a1[4 * v21];
        do
        {
          v25 = *(v23 - 1);
          v23 -= 4;
          v24 = v25;
          v26 = &v23[4 * v6];
          v27 = v23;
          do
          {
            v28 = v26;
            v29 = *v26;
            v30 = (a3 - v26) >> 2;
            v31 = __OFSUB__(v6, v30);
            v33 = v6 - v30;
            v32 = (v33 < 0) ^ v31;
            v26 = &a1[4 * v33];
            if ( v32 )
              v26 = &v28[4 * v6];
            *v27 = v29;
            v27 = v28;
          }
          while ( v26 != v23 );
          *v28 = v24;
        }
        while ( v23 != a1 );
      }
      return &a1[4 * v7];
    }
  }
  return v3;
}

//----- (00000000009C5498) ----------------------------------------------------
__int64 *__fastcall std::__tree_remove<std::__tree_node_base<void *> *>(__int64 *result, __int64 *a2)
{
  __int64 v2; // x9
  __int64 *v3; // x10
  __int64 *v4; // x8
  char v5; // w11
  __int64 **v6; // x12
  __int64 *v7; // x8
  int v8; // w12
  __int64 v9; // x13
  __int64 v10; // x13
  __int64 v11; // x13
  __int64 v12; // x10
  _QWORD *v13; // x10
  __int64 *v14; // x11
  __int64 *v15; // x10
  _QWORD *v16; // x11
  _QWORD *v17; // x10
  __int64 *v18; // x11
  __int64 v19; // x12
  __int64 *v20; // x11
  __int64 **v21; // x12
  __int64 v22; // x9
  __int64 v23; // x9
  __int64 *v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x10

  v2 = *a2;
  v3 = a2;
  if ( *a2 )
  {
    v4 = a2[1];
    if ( !v4 )
    {
      v3 = a2;
      goto LABEL_7;
    }
    do
    {
      v3 = v4;
      v4 = *v4;
    }
    while ( v4 );
  }
  v2 = v3[1];
  if ( v2 )
  {
LABEL_7:
    v5 = 1;
    *(v2 + 16) = v3[2];
    goto LABEL_8;
  }
  v5 = 0;
LABEL_8:
  v6 = v3[2];
  v7 = *v6;
  if ( *v6 == v3 )
  {
    *v6 = v2;
    if ( v3 == result )
    {
      v7 = 0;
      result = v2;
    }
    else
    {
      v7 = v6[1];
    }
  }
  else
  {
    v6[1] = v2;
  }
  v8 = *(v3 + 24);
  if ( v3 != a2 )
  {
    v9 = a2[2];
    v3[2] = v9;
    *(v9 + 8LL * (*a2[2] != a2)) = v3;
    v10 = *a2;
    *v3 = *a2;
    *(v10 + 16) = v3;
    v11 = a2[1];
    v3[1] = v11;
    if ( v11 )
      *(v11 + 16) = v3;
    if ( result == a2 )
      result = v3;
    *(v3 + 24) = *(a2 + 24);
  }
  if ( !v8 || !result )
    return result;
  if ( (v5 & 1) != 0 )
  {
    *(v2 + 24) = 1;
    return result;
  }
  while ( 1 )
  {
    v12 = v7[2];
    if ( *v12 == v7 )
      break;
    if ( *(v7 + 24) )
    {
      v13 = *v7;
      if ( !*v7 )
        goto LABEL_28;
    }
    else
    {
      *(v7 + 24) = 1;
      v18 = *(v12 + 8);
      *(v12 + 24) = 0;
      v19 = *v18;
      *(v12 + 8) = *v18;
      if ( v19 )
        *(v19 + 16) = v12;
      v18[2] = *(v12 + 16);
      *(*(v12 + 16) + 8LL * (**(v12 + 16) != v12)) = v18;
      *v18 = v12;
      *(v12 + 16) = v18;
      if ( result == *v7 )
        result = v7;
      v7 = *(*v7 + 8);
      v13 = *v7;
      if ( !*v7 )
        goto LABEL_28;
    }
    if ( !*(v13 + 24) )
    {
      v14 = v7[1];
      if ( !v14 )
        goto LABEL_58;
LABEL_57:
      if ( *(v14 + 24) )
      {
LABEL_58:
        *(v13 + 24) = 1;
        *(v7 + 24) = 0;
        v22 = v13[1];
        *v7 = v22;
        if ( v22 )
          *(v22 + 16) = v7;
        v13[2] = v7[2];
        *(v7[2] + 8LL * (*v7[2] != v7)) = v13;
        v14 = v7;
        v13[1] = v7;
        v7[2] = v13;
      }
      else
      {
        v13 = v7;
      }
      v27 = v13[2];
      *(v13 + 24) = *(v27 + 24);
      *(v27 + 24) = 1;
      *(v14 + 24) = 1;
      v28 = *(v27 + 8);
      v29 = *v28;
      *(v27 + 8) = *v28;
      if ( v29 )
        *(v29 + 16) = v27;
      v28[2] = *(v27 + 16);
      *(*(v27 + 16) + 8LL * (**(v27 + 16) != v27)) = v28;
      *v28 = v27;
      *(v27 + 16) = v28;
      return result;
    }
LABEL_28:
    v14 = v7[1];
    if ( v14 && !*(v14 + 24) )
      goto LABEL_57;
    v15 = v7[2];
    *(v7 + 24) = 0;
    if ( v15 == result )
    {
      v15 = result;
LABEL_55:
      *(v15 + 24) = 1;
      return result;
    }
LABEL_38:
    if ( !*(v15 + 24) )
      goto LABEL_55;
    v7 = *(v15[2] + 8LL * (*v15[2] == v15));
  }
  if ( *(v7 + 24) )
  {
    v16 = *v7;
    if ( *v7 )
    {
LABEL_34:
      if ( !*(v16 + 24) )
        goto LABEL_67;
    }
  }
  else
  {
    *(v7 + 24) = 1;
    *(v12 + 24) = 0;
    v20 = v7[1];
    *v12 = v20;
    if ( v20 )
      v20[2] = v12;
    v7[2] = *(v12 + 16);
    v21 = *(v12 + 16);
    if ( *v21 == v12 )
    {
      *v21 = v7;
      v20 = *v12;
    }
    else
    {
      v21[1] = v7;
    }
    v7[1] = v12;
    *(v12 + 16) = v7;
    if ( result == v12 )
      result = v7;
    v7 = v20;
    v16 = *v20;
    if ( v16 )
      goto LABEL_34;
  }
  v17 = v7[1];
  if ( !v17 || *(v17 + 24) )
  {
    v15 = v7[2];
    *(v7 + 24) = 0;
    if ( v15 == result )
      goto LABEL_55;
    goto LABEL_38;
  }
  if ( !v16 )
    goto LABEL_64;
  if ( *(v16 + 24) )
  {
    v17 = v7[1];
LABEL_64:
    *(v17 + 24) = 1;
    *(v7 + 24) = 0;
    v23 = *v17;
    v7[1] = *v17;
    if ( v23 )
      *(v23 + 16) = v7;
    v17[2] = v7[2];
    *(v7[2] + 8LL * (*v7[2] != v7)) = v17;
    v16 = v7;
    *v17 = v7;
    v7[2] = v17;
  }
  else
  {
LABEL_67:
    v17 = v7;
  }
  v24 = v17[2];
  *(v17 + 24) = *(v24 + 24);
  *(v24 + 24) = 1;
  *(v16 + 24) = 1;
  v25 = *v24;
  v26 = *(*v24 + 8);
  *v24 = v26;
  if ( v26 )
    *(v26 + 16) = v24;
  *(v25 + 16) = v24[2];
  *(v24[2] + 8LL * (*v24[2] != v24)) = v25;
  *(v25 + 8) = v24;
  v24[2] = v25;
  return result;
}

//----- (00000000009C72FC) ----------------------------------------------------
__int64 *__fastcall std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(__int64 *result, __int64 *a2)
{
  __int64 v2; // x9
  __int64 *v3; // x8
  __int64 v4; // x11
  _BYTE *v5; // x11
  int v6; // t1
  __int64 v7; // x11
  int v8; // t1
  __int64 *v9; // x10
  __int64 v10; // x11
  __int64 v11; // x10
  __int64 *v12; // x9
  __int64 v13; // x10
  __int64 v14; // x9
  __int64 v15; // x10

  *(a2 + 24) = a2 == result;
  if ( a2 != result )
  {
    do
    {
      v2 = a2[2];
      if ( *(v2 + 24) )
        break;
      v3 = *(v2 + 16);
      v4 = *v3;
      if ( *v3 == v2 )
      {
        v7 = v3[1];
        if ( !v7 || (v8 = *(v7 + 24), v5 = (v7 + 24), v8) )
        {
          if ( *v2 == a2 )
          {
            v9 = a2[2];
          }
          else
          {
            v9 = *(v2 + 8);
            v10 = *v9;
            *(v2 + 8) = *v9;
            if ( v10 )
            {
              *(v10 + 16) = v2;
              v3 = *(v2 + 16);
            }
            v9[2] = v3;
            *(*(v2 + 16) + 8LL * (**(v2 + 16) != v2)) = v9;
            *v9 = v2;
            *(v2 + 16) = v9;
            v3 = v9[2];
          }
          *(v9 + 24) = 1;
          v14 = *v3;
          *(v3 + 24) = 0;
          v15 = *(v14 + 8);
          *v3 = v15;
          if ( v15 )
            *(v15 + 16) = v3;
          *(v14 + 16) = v3[2];
          *(v3[2] + 8LL * (*v3[2] != v3)) = v14;
          *(v14 + 8) = v3;
          v3[2] = v14;
          return result;
        }
      }
      else if ( !v4 || (v6 = *(v4 + 24), v5 = (v4 + 24), v6) )
      {
        if ( *v2 == a2 )
        {
          v11 = a2[1];
          *v2 = v11;
          if ( v11 )
          {
            *(v11 + 16) = v2;
            v3 = *(v2 + 16);
          }
          a2[2] = v3;
          *(*(v2 + 16) + 8LL * (**(v2 + 16) != v2)) = a2;
          a2[1] = v2;
          *(v2 + 16) = a2;
          v3 = a2[2];
        }
        else
        {
          a2 = a2[2];
        }
        *(a2 + 24) = 1;
        v12 = v3[1];
        *(v3 + 24) = 0;
        v13 = *v12;
        v3[1] = *v12;
        if ( v13 )
          *(v13 + 16) = v3;
        v12[2] = v3[2];
        *(v3[2] + 8LL * (*v3[2] != v3)) = v12;
        *v12 = v3;
        v3[2] = v12;
        return result;
      }
      *(v2 + 24) = 1;
      a2 = v3;
      *(v3 + 24) = v3 == result;
      *v5 = 1;
    }
    while ( v3 != result );
  }
  return result;
}

//----- (00000000009C7D8C) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)3>()
{
  __abort();
}

//----- (00000000009C8900) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)6>()
{
  __abort();
}

//----- (00000000009C8E30) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(v7, a2, a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(v5, v31, a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(v31 + 1, a2, a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009CB070) ----------------------------------------------------
_QWORD *__fastcall std::__put_character_sequence<char,std::char_traits<char>>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x8
  _QWORD *v5; // x0
  std::ios_base *v8; // x21
  int v9; // w5
  __int64 v10; // x23
  __int64 v11; // x22
  __int64 v12; // x24
  __int64 v13; // x0
  char v14; // w25
  char *v15; // x8
  __int64 v16; // x0
  std::locale v18[2]; // [xsp+0h] [xbp-50h] BYREF

  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(*a1 - 24LL);
  if ( !*(a1 + v4 + 32) )
  {
    v5 = *(a1 + v4 + 136);
    if ( v5 )
    {
      std::ostream::flush(v5);
      v4 = *(*a1 - 24LL);
    }
    v8 = (a1 + v4);
    v9 = *(a1 + v4 + 144);
    v10 = *(a1 + v4 + 40);
    v11 = a2 + a3;
    if ( (*(a1 + v4 + 8) & 0xB0) == 0x20 )
      v12 = v11;
    else
      v12 = a2;
    if ( v9 == -1 )
    {
      ___ZNKSt6__ndk18ios_base6getlocEv(v18, v8);
      v13 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(v18, &std::ctype<char>::id);
      v14 = (*(*v13 + 56LL))(v13, 32);
      ___ZNSt6__ndk16localeD1Ev(v18);
      v9 = v14;
      *(v8 + 36) = v14;
    }
    if ( !std::__pad_and_output<char,std::char_traits<char>>(v10, a2, v12, v11, v8, v9) )
      ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 5);
  }
  v15 = a1 + *(*a1 - 24LL);
  if ( *(v15 + 5) )
  {
    if ( !*(v15 + 8) && (v15[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
    {
      v16 = *(a1 + *(*a1 - 24LL) + 40);
      if ( (*(*v16 + 48LL))(v16) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
  }
  return a1;
}
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (00000000009D0668) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                   v7,
                   a2,
                   a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                           v5,
                           v31,
                           a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                         v31 + 1,
                         a2,
                         a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009D34E8) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1,
        a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (00000000009D4CE0) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(v7, a2, a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(v5, v31, a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(v31 + 1, a2, a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009DD1CC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<void *,scFileImpl_Mmap::scFileImpl_Mmap(char const*,int,unsigned long)::{lambda(void *)#1},std::allocator<void>>::__on_zero_shared(
        __int64 a1)
{
  return __munmap(*(a1 + 24), *(a1 + 32));
}

//----- (00000000009DD1D8) ----------------------------------------------------
__int64 __fastcall std::__stable_sort_move<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
        __int64 result,
        char *a2,
        __int64 (__fastcall **a3)(_QWORD),
        unsigned __int64 a4,
        char *a5)
{
  char *v5; // x19
  char *v9; // x21
  __int64 v10; // x8
  _QWORD *v11; // x21
  __int64 v12; // x23
  char *i; // x25
  __int64 v14; // x27
  char *v15; // x26
  unsigned __int64 v16; // x24
  __int64 v17; // x26
  char *v18; // x23
  char *v19; // x25
  char *v20; // x26
  __int64 v21; // x8
  __int64 v22; // t1
  __int64 v23; // t1
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x9
  char *v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x9
  char *v29; // x8
  unsigned __int64 v30; // x8
  __int64 v31; // x12
  __int128 *v32; // x11
  _OWORD *v33; // x12
  __int64 v34; // x13
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  unsigned __int64 v38; // x8
  __int64 v39; // x11
  __int64 v40; // x13
  __int128 v41; // q0
  __int128 v42; // q1
  char *v43; // x14
  __int64 v44; // t1

  if ( a4 )
  {
    v5 = a5;
    v9 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        *v5 = *(a2 - 1);
        v10 = *v9;
      }
      else
      {
        *v5 = *v9;
        v10 = *(a2 - 1);
      }
      *(v5 + 1) = v10;
    }
    else
    {
      if ( a4 == 1 )
      {
        *a5 = *result;
        return result;
      }
      if ( a4 > 8 )
      {
        v16 = a4 >> 1;
        v17 = 8 * (a4 >> 1);
        v18 = (result + v17);
        std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
          result,
          result + v17,
          a3,
          a4 >> 1,
          a5,
          a4 >> 1);
        result = std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                   &v9[v17],
                   a2,
                   a3,
                   a4 - v16,
                   &v5[v17],
                   a4 - v16);
        if ( v16 )
        {
          v19 = v9;
          v20 = &v9[v17];
          if ( v18 == a2 )
          {
LABEL_36:
            if ( v19 == v18 )
              return result;
            v27 = &v9[8 * v16] - v19 - 8;
            v28 = (v27 >> 3) + 1;
            if ( v28 >= 4 )
            {
              v38 = v27 & 0xFFFFFFFFFFFFFFF8LL;
              if ( v5 >= &v19[v38 + 8] || v19 >= &v5[v38 + 8] )
              {
                v39 = 0;
                v29 = &v19[8 * (v28 & 0x3FFFFFFFFFFFFFFCLL)];
                v40 = v28 & 0x3FFFFFFFFFFFFFFCLL;
                do
                {
                  v41 = *&v19[v39];
                  v42 = *&v19[v39 + 16];
                  v43 = &v5[v39];
                  v40 -= 4;
                  v39 += 32;
                  *v43 = v41;
                  *(v43 + 1) = v42;
                }
                while ( v40 );
                v5 += (8 * v28) & 0xFFFFFFFFFFFFFFE0LL;
                if ( v28 == (v28 & 0x3FFFFFFFFFFFFFFCLL) )
                  return result;
              }
              else
              {
                v29 = v19;
              }
            }
            else
            {
              v29 = v19;
            }
            do
            {
              v44 = *v29;
              v29 += 8;
              *v5 = v44;
              v5 += 8;
            }
            while ( v18 != v29 );
            return result;
          }
          while ( 1 )
          {
            result = (*a3)(*v20, *v19);
            if ( (result & 0x80000000) != 0 )
            {
              v23 = *v20;
              v20 += 8;
              v21 = v23;
            }
            else
            {
              v22 = *v19;
              v19 += 8;
              v21 = v22;
            }
            *v5 = v21;
            v5 += 8;
            if ( v19 == v18 )
              break;
            if ( v20 == a2 )
              goto LABEL_36;
          }
        }
        else
        {
          v20 = &v9[v17];
        }
        if ( v20 == a2 )
          return result;
        v24 = a2 - v20 - 8;
        v25 = (v24 >> 3) + 1;
        if ( v25 >= 4 )
        {
          v30 = (v24 & 0xFFFFFFFFFFFFFFF8LL) + 8;
          if ( v5 >= &v20[v30] || v20 >= &v5[v30] )
          {
            v31 = 8 * (v25 & 0x3FFFFFFFFFFFFFFCLL);
            v32 = (v20 + 16);
            v26 = &v5[v31];
            v20 += v31;
            v33 = v5 + 16;
            v34 = v25 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v35 = *(v32 - 1);
              v36 = *v32;
              v34 -= 4;
              v32 += 2;
              *(v33 - 1) = v35;
              *v33 = v36;
              v33 += 2;
            }
            while ( v34 );
            if ( v25 == (v25 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v26 = v5;
          }
        }
        else
        {
          v26 = v5;
        }
        do
        {
          v37 = *v20;
          v20 += 8;
          *v26 = v37;
          v26 += 8;
        }
        while ( a2 != v20 );
        return result;
      }
      if ( result != a2 )
      {
        v11 = (result + 8);
        *a5 = *result;
        if ( (result + 8) != a2 )
        {
          v12 = 0;
          for ( i = a5; ; i += 8 )
          {
            result = (*a3)(*v11);
            if ( (result & 0x80000000) != 0 )
            {
              *(i + 1) = *i;
              if ( i == v5 )
              {
LABEL_17:
                v15 = v5;
              }
              else
              {
                v14 = 0;
                while ( 1 )
                {
                  v15 = &i[v14];
                  result = (*a3)(*v11, *&i[v14 - 8]);
                  if ( (result & 0x80000000) == 0 )
                    break;
                  v14 -= 8;
                  *v15 = *(v15 - 1);
                  if ( v12 == v14 )
                    goto LABEL_17;
                }
              }
              *v15 = *v11;
            }
            else
            {
              *(i + 1) = *v11;
            }
            if ( ++v11 == a2 )
              break;
            v12 -= 8;
          }
        }
      }
    }
  }
  return result;
}
// 9F125C: using guessed type __int64 __fastcall std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000009DD550) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(a1, a1 + 1, a1 + 2, a2 - 1, a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(a1, a1 + 1, a1 + 2, a1 + 3, a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (00000000009DDC18) ----------------------------------------------------
void __noreturn std::__throw_bad_cast()
{
  __abort();
}

//----- (00000000009DF074) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1,
        a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (00000000009E1208) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        __int128 *a1,
        __int128 *a2,
        __int64 (__fastcall **a3)(__int128 *, __int128 *))
{
  __int128 *v4; // x23
  __int128 *v6; // x22
  char v8; // w24
  __int64 result; // x0
  __int128 v10; // q3
  __int128 v11; // q0
  __int128 v12; // q2
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int128 v19; // q0
  __int128 v20; // q3
  __int128 v21; // q0
  __int128 v22; // q2
  __int128 v23; // q1
  __int128 v24; // q2
  __int128 v25; // q3
  __int128 v26; // q1
  __int128 v27; // q2
  __int128 v28; // q3
  __int128 v29; // q3
  __int128 v30; // q0
  __int128 v31; // q2
  __int128 v32; // q1
  __int128 v33; // q2
  __int128 v34; // q3
  __int128 v35; // q1
  __int128 v36; // q2
  __int128 v37; // q3
  __int128 v38; // q3
  __int128 v39; // q0
  __int128 v40; // q2
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3
  __int128 v44; // q1
  __int128 v45; // q2
  __int128 v46; // q3
  __int128 v47; // q3
  __int128 v48; // q0
  __int128 v49; // q2
  __int128 v50; // q1
  __int128 v51; // q2
  __int128 v52; // q3
  __int128 v53; // q1
  __int128 v54; // q2
  __int128 v55; // q3
  __int128 *v56; // x8
  __int64 v57; // x23
  __int128 *v58; // x8
  __int128 v59; // q2
  __int128 v60; // q1
  __int128 v61; // q3
  __int128 *v62; // x1
  __int128 v63; // q3
  __int64 v64; // x24
  __int128 v65; // q0
  __int128 v66; // q2
  _OWORD *v67; // x8
  __int128 v68; // q1
  __int128 v69; // q2
  __int128 v70; // q3
  __int128 v71; // q4
  __int128 v72; // [xsp+0h] [xbp-220h] BYREF
  __int128 v73; // [xsp+10h] [xbp-210h]
  __int128 v74; // [xsp+20h] [xbp-200h]
  __int128 v75; // [xsp+30h] [xbp-1F0h]
  __int128 v76; // [xsp+40h] [xbp-1E0h]
  __int128 v77; // [xsp+50h] [xbp-1D0h]
  __int128 v78; // [xsp+60h] [xbp-1C0h]
  __int128 v79; // [xsp+70h] [xbp-1B0h]
  __int128 v80; // [xsp+80h] [xbp-1A0h]
  __int128 v81; // [xsp+90h] [xbp-190h]
  __int128 v82; // [xsp+A0h] [xbp-180h]
  __int128 v83; // [xsp+B0h] [xbp-170h]
  __int128 v84; // [xsp+C0h] [xbp-160h]
  __int128 v85; // [xsp+D0h] [xbp-150h]
  __int128 v86; // [xsp+E0h] [xbp-140h]
  __int128 v87; // [xsp+F0h] [xbp-130h]
  __int128 v88; // [xsp+100h] [xbp-120h]
  __int128 v89; // [xsp+110h] [xbp-110h]
  __int128 v90; // [xsp+120h] [xbp-100h]
  __int128 v91; // [xsp+130h] [xbp-F0h]
  __int128 v92; // [xsp+140h] [xbp-E0h]
  __int128 v93; // [xsp+150h] [xbp-D0h]
  __int128 v94; // [xsp+160h] [xbp-C0h]
  __int128 v95; // [xsp+170h] [xbp-B0h]
  __int128 v96; // [xsp+180h] [xbp-A0h]
  __int128 v97; // [xsp+190h] [xbp-90h]
  __int128 v98; // [xsp+1A0h] [xbp-80h]
  __int128 v99; // [xsp+1B0h] [xbp-70h]
  __int128 v100; // [xsp+1C0h] [xbp-60h]
  __int128 v101; // [xsp+1D0h] [xbp-50h]

  v4 = a1 + 5;
  v6 = a1 + 10;
  v8 = (*a3)(a1 + 5, a1);
  result = (*a3)(v6, v4);
  if ( (v8 & 1) != 0 )
  {
    if ( (result & 1) != 0 )
    {
      v10 = a1[1];
      v97 = *a1;
      v98 = v10;
      v11 = a1[4];
      v12 = a1[2];
      v100 = a1[3];
      v101 = v11;
      v99 = v12;
      v13 = v6[4];
      v14 = v6[1];
      v15 = v6[2];
      a1[3] = v6[3];
      a1[4] = v13;
      a1[1] = v14;
      a1[2] = v15;
      *a1 = *v6;
      v16 = v101;
      v17 = v98;
      v18 = v99;
      v6[3] = v100;
      v6[4] = v16;
      v6[1] = v17;
      v6[2] = v18;
      v19 = v97;
    }
    else
    {
      v38 = a1[1];
      v92 = *a1;
      v93 = v38;
      v39 = a1[4];
      v40 = a1[2];
      v95 = a1[3];
      v96 = v39;
      v94 = v40;
      v41 = v4[4];
      v42 = v4[1];
      v43 = v4[2];
      a1[3] = v4[3];
      a1[4] = v41;
      a1[1] = v42;
      a1[2] = v43;
      *a1 = *v4;
      v44 = v96;
      v45 = v93;
      v46 = v94;
      v4[3] = v95;
      v4[4] = v44;
      v4[1] = v45;
      v4[2] = v46;
      *v4 = v92;
      result = (*a3)(v6, v4);
      if ( (result & 1) == 0 )
        goto LABEL_10;
      v47 = v4[1];
      v82 = *v4;
      v83 = v47;
      v48 = v4[4];
      v49 = v4[2];
      v85 = v4[3];
      v86 = v48;
      v84 = v49;
      v50 = v6[4];
      v51 = v6[1];
      v52 = v6[2];
      v4[3] = v6[3];
      v4[4] = v50;
      v4[1] = v51;
      v4[2] = v52;
      *v4 = *v6;
      v53 = v86;
      v54 = v83;
      v55 = v84;
      v6[3] = v85;
      v6[4] = v53;
      v6[1] = v54;
      v6[2] = v55;
      v19 = v82;
    }
    *v6 = v19;
  }
  else if ( (result & 1) != 0 )
  {
    v20 = v4[1];
    v77 = *v4;
    v78 = v20;
    v21 = v4[4];
    v22 = v4[2];
    v80 = v4[3];
    v81 = v21;
    v79 = v22;
    v23 = v6[4];
    v24 = v6[1];
    v25 = v6[2];
    v4[3] = v6[3];
    v4[4] = v23;
    v4[1] = v24;
    v4[2] = v25;
    *v4 = *v6;
    v26 = v81;
    v27 = v78;
    v28 = v79;
    v6[3] = v80;
    v6[4] = v26;
    v6[1] = v27;
    v6[2] = v28;
    *v6 = v77;
    result = (*a3)(v4, a1);
    if ( (result & 1) != 0 )
    {
      v29 = a1[1];
      v87 = *a1;
      v88 = v29;
      v30 = a1[4];
      v31 = a1[2];
      v90 = a1[3];
      v91 = v30;
      v89 = v31;
      v32 = v4[4];
      v33 = v4[1];
      v34 = v4[2];
      a1[3] = v4[3];
      a1[4] = v32;
      a1[1] = v33;
      a1[2] = v34;
      *a1 = *v4;
      v35 = v91;
      v36 = v88;
      v37 = v89;
      v4[3] = v90;
      v4[4] = v35;
      v4[1] = v36;
      v4[2] = v37;
      *v4 = v87;
    }
  }
LABEL_10:
  v56 = a1 + 15;
  if ( a1 + 15 != a2 )
  {
    v57 = 0;
    do
    {
      v62 = v6;
      v6 = v56;
      result = (*a3)(v56, v62);
      if ( (result & 1) != 0 )
      {
        v63 = v6[1];
        v64 = v57;
        v72 = *v6;
        v73 = v63;
        v65 = v6[4];
        v66 = v6[2];
        v75 = v6[3];
        v76 = v65;
        v74 = v66;
        do
        {
          v67 = (a1 + v64);
          v68 = *(a1 + v64 + 176);
          v69 = *(a1 + v64 + 192);
          v70 = *(a1 + v64 + 208);
          v71 = *(a1 + v64 + 224);
          v67[15] = *(a1 + v64 + 160);
          v67[16] = v68;
          v67[17] = v69;
          v67[18] = v70;
          v67[19] = v71;
          if ( v64 == -160 )
          {
            v58 = a1;
            goto LABEL_13;
          }
          result = (*a3)(&v72, v67 + 5);
          v64 -= 80;
        }
        while ( (result & 1) != 0 );
        v58 = (a1 + v64 + 240);
LABEL_13:
        v59 = v73;
        *v58 = v72;
        v58[1] = v59;
        v60 = v76;
        v61 = v74;
        v58[3] = v75;
        v58[4] = v60;
        v58[2] = v61;
      }
      v56 = v6 + 5;
      v57 += 80;
    }
    while ( v6 + 5 != a2 );
  }
  return result;
}

//----- (00000000009E14DC) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (00000000009E382C) ----------------------------------------------------
__int64 __fastcall std::__stable_sort_move<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
        __int64 result,
        char *a2,
        __int64 (__fastcall **a3)(_QWORD),
        unsigned __int64 a4,
        char *a5)
{
  char *v5; // x19
  char *v9; // x21
  __int64 v10; // x8
  _QWORD *v11; // x21
  __int64 v12; // x23
  char *i; // x25
  __int64 v14; // x27
  char *v15; // x26
  unsigned __int64 v16; // x24
  __int64 v17; // x26
  char *v18; // x23
  char *v19; // x25
  char *v20; // x26
  __int64 v21; // x8
  __int64 v22; // t1
  __int64 v23; // t1
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x9
  char *v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x9
  char *v29; // x8
  unsigned __int64 v30; // x8
  __int64 v31; // x12
  __int128 *v32; // x11
  _OWORD *v33; // x12
  __int64 v34; // x13
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  unsigned __int64 v38; // x8
  __int64 v39; // x11
  __int64 v40; // x13
  __int128 v41; // q0
  __int128 v42; // q1
  char *v43; // x14
  __int64 v44; // t1

  if ( a4 )
  {
    v5 = a5;
    v9 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        *v5 = *(a2 - 1);
        v10 = *v9;
      }
      else
      {
        *v5 = *v9;
        v10 = *(a2 - 1);
      }
      *(v5 + 1) = v10;
    }
    else
    {
      if ( a4 == 1 )
      {
        *a5 = *result;
        return result;
      }
      if ( a4 > 8 )
      {
        v16 = a4 >> 1;
        v17 = 8 * (a4 >> 1);
        v18 = (result + v17);
        std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
          result,
          result + v17,
          a3,
          a4 >> 1,
          a5,
          a4 >> 1);
        result = std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
                   &v9[v17],
                   a2,
                   a3,
                   a4 - v16,
                   &v5[v17],
                   a4 - v16);
        if ( v16 )
        {
          v19 = v9;
          v20 = &v9[v17];
          if ( v18 == a2 )
          {
LABEL_36:
            if ( v19 == v18 )
              return result;
            v27 = &v9[8 * v16] - v19 - 8;
            v28 = (v27 >> 3) + 1;
            if ( v28 >= 4 )
            {
              v38 = v27 & 0xFFFFFFFFFFFFFFF8LL;
              if ( v5 >= &v19[v38 + 8] || v19 >= &v5[v38 + 8] )
              {
                v39 = 0;
                v29 = &v19[8 * (v28 & 0x3FFFFFFFFFFFFFFCLL)];
                v40 = v28 & 0x3FFFFFFFFFFFFFFCLL;
                do
                {
                  v41 = *&v19[v39];
                  v42 = *&v19[v39 + 16];
                  v43 = &v5[v39];
                  v40 -= 4;
                  v39 += 32;
                  *v43 = v41;
                  *(v43 + 1) = v42;
                }
                while ( v40 );
                v5 += (8 * v28) & 0xFFFFFFFFFFFFFFE0LL;
                if ( v28 == (v28 & 0x3FFFFFFFFFFFFFFCLL) )
                  return result;
              }
              else
              {
                v29 = v19;
              }
            }
            else
            {
              v29 = v19;
            }
            do
            {
              v44 = *v29;
              v29 += 8;
              *v5 = v44;
              v5 += 8;
            }
            while ( v18 != v29 );
            return result;
          }
          while ( 1 )
          {
            result = (*a3)(*v20, *v19);
            if ( (result & 0x80000000) != 0 )
            {
              v23 = *v20;
              v20 += 8;
              v21 = v23;
            }
            else
            {
              v22 = *v19;
              v19 += 8;
              v21 = v22;
            }
            *v5 = v21;
            v5 += 8;
            if ( v19 == v18 )
              break;
            if ( v20 == a2 )
              goto LABEL_36;
          }
        }
        else
        {
          v20 = &v9[v17];
        }
        if ( v20 == a2 )
          return result;
        v24 = a2 - v20 - 8;
        v25 = (v24 >> 3) + 1;
        if ( v25 >= 4 )
        {
          v30 = (v24 & 0xFFFFFFFFFFFFFFF8LL) + 8;
          if ( v5 >= &v20[v30] || v20 >= &v5[v30] )
          {
            v31 = 8 * (v25 & 0x3FFFFFFFFFFFFFFCLL);
            v32 = (v20 + 16);
            v26 = &v5[v31];
            v20 += v31;
            v33 = v5 + 16;
            v34 = v25 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v35 = *(v32 - 1);
              v36 = *v32;
              v34 -= 4;
              v32 += 2;
              *(v33 - 1) = v35;
              *v33 = v36;
              v33 += 2;
            }
            while ( v34 );
            if ( v25 == (v25 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v26 = v5;
          }
        }
        else
        {
          v26 = v5;
        }
        do
        {
          v37 = *v20;
          v20 += 8;
          *v26 = v37;
          v26 += 8;
        }
        while ( a2 != v20 );
        return result;
      }
      if ( result != a2 )
      {
        v11 = (result + 8);
        *a5 = *result;
        if ( (result + 8) != a2 )
        {
          v12 = 0;
          for ( i = a5; ; i += 8 )
          {
            result = (*a3)(*v11);
            if ( (result & 0x80000000) != 0 )
            {
              *(i + 1) = *i;
              if ( i == v5 )
              {
LABEL_17:
                v15 = v5;
              }
              else
              {
                v14 = 0;
                while ( 1 )
                {
                  v15 = &i[v14];
                  result = (*a3)(*v11, *&i[v14 - 8]);
                  if ( (result & 0x80000000) == 0 )
                    break;
                  v14 -= 8;
                  *v15 = *(v15 - 1);
                  if ( v12 == v14 )
                    goto LABEL_17;
                }
              }
              *v15 = *v11;
            }
            else
            {
              *(i + 1) = *v11;
            }
            if ( ++v11 == a2 )
              break;
            v12 -= 8;
          }
        }
      }
    }
  }
  return result;
}
// 998784: using guessed type __int64 __fastcall std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000009E5604) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (00000000009E6A9C) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)4>()
{
  __abort();
}

//----- (00000000009E7878) ----------------------------------------------------
char *__fastcall std::__input_arithmetic_with_numeric_limits<int,char,std::char_traits<char>>(
        char *a1,
        unsigned int *a2)
{
  __int64 v4; // x0
  int v5; // w8
  unsigned int v6; // w9
  int v7; // w8
  std::locale v9; // [xsp+8h] [xbp-28h] BYREF
  __int64 v10; // [xsp+10h] [xbp-20h] BYREF
  bool v11; // [xsp+18h] [xbp-18h] BYREF
  int v12; // [xsp+1Ch] [xbp-14h] BYREF

  v12 = 0;
  std::istream::sentry::sentry(&v11, a1, 0);
  if ( v11 )
  {
    ___ZNKSt6__ndk18ios_base6getlocEv(&v9, &a1[*(*a1 - 24LL)]);
    v4 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v9, &std::num_get<char,std::istreambuf_iterator<char>>::id);
    (*(*v4 + 32LL))(v4, *&a1[*(*a1 - 24LL) + 40], 0, &a1[*(*a1 - 24LL)], &v12, &v10);
    ___ZNSt6__ndk16localeD1Ev(&v9);
    if ( v10 > 0xFFFFFFFF7FFFFFFFLL )
    {
      if ( v10 < 0x80000000LL )
      {
        *a2 = v10;
        v7 = v12;
        goto LABEL_8;
      }
      v5 = v12;
      v6 = 0x7FFFFFFF;
    }
    else
    {
      v5 = v12;
      v6 = 0x80000000;
    }
    v7 = v5 | 4;
    v12 = v7;
    *a2 = v6;
LABEL_8:
    ___ZNSt6__ndk18ios_base5clearEj(&a1[*(*a1 - 24LL)], *&a1[*(*a1 - 24LL) + 32] | v7);
  }
  return a1;
}
// 1216050: using guessed type std::locale::id std::num_get<char,std::istreambuf_iterator<char>>::id;

//----- (00000000009E9FC8) ----------------------------------------------------
unsigned __int64 __fastcall std::__inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
        unsigned __int64 result,
        char *a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, __int64),
        __int64 a5,
        __int64 a6,
        char *a7,
        __int64 a8)
{
  __int64 v9; // x27
  unsigned __int64 v12; // x22
  __int64 v13; // x19
  char *i; // x26
  char *v15; // x28
  __int64 (__fastcall **v16)(__int64, __int64); // x24
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x5
  char *v20; // x27
  unsigned __int64 v21; // x21
  char *v22; // x25
  char *v23; // x23
  char *v24; // x23
  __int64 v25; // t1
  int v26; // w0
  char *v27; // x1
  char *v28; // x28
  __int64 v29; // x8
  unsigned __int64 v30; // x21
  unsigned __int64 v31; // x22
  char *v32; // x25
  char *v33; // x25
  __int64 v34; // t1
  int v35; // w0
  __int64 v36; // x24
  __int64 v37; // x4
  __int64 v38; // x21
  __int64 v39; // x22
  char *v40; // x0
  __int64 v41; // x19
  __int64 v42; // x9
  __int64 v43; // [xsp+8h] [xbp-78h]
  char *v44; // [xsp+8h] [xbp-78h]
  __int64 v45; // [xsp+10h] [xbp-70h]
  __int64 v46; // [xsp+10h] [xbp-70h]
  __int64 v48; // [xsp+20h] [xbp-60h]

  if ( a6 )
  {
    v9 = a6;
    v12 = result;
    do
    {
      if ( v9 <= a8 || a5 <= a8 )
        return std::__buffered_inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                 v12,
                 a2,
                 a3,
                 a4,
                 a5,
                 v9,
                 a7);
      if ( !a5 )
        return result;
      v13 = 0;
      for ( i = v12; ; i += 8 )
      {
        v15 = a2;
        v16 = a4;
        result = (*a4)(*a2, *i);
        if ( (result & 0x80000000) != 0 )
          break;
        ++v13;
        a2 = v15;
        if ( a5 == v13 )
          return result;
      }
      v17 = a5;
      v48 = v9;
      if ( a5 - v13 >= v9 )
      {
        if ( a5 - 1 == v13 )
        {
          v42 = *i;
          *i = *v15;
          *v15 = v42;
          return result;
        }
        v29 = 8 * ((a5 - v13) / 2);
        v27 = v15;
        v44 = &i[v29];
        if ( a3 == v15 )
        {
          v20 = v15;
        }
        else
        {
          v30 = v12 + v29;
          v31 = (a3 - v15) >> 3;
          v20 = v15;
          do
          {
            v32 = &v20[8 * (v31 >> 1)];
            v34 = *v32;
            v33 = v32 + 8;
            v35 = (*v16)(v34, *(v30 + 8 * v13));
            if ( v35 >= 0 )
              v31 >>= 1;
            else
              v31 += ~(v31 >> 1);
            if ( v35 < 0 )
              v20 = v33;
          }
          while ( v31 );
          v27 = v15;
          v17 = a5;
        }
        a4 = v16;
        v36 = (a5 - v13) / 2;
        v28 = v44;
        v19 = (v20 - v27) >> 3;
      }
      else
      {
        if ( v9 >= 0 )
          v18 = v9;
        else
          v18 = v9 + 1;
        v19 = v18 >> 1;
        v20 = &v15[8 * (v18 >> 1)];
        if ( v15 == i )
        {
          v27 = v15;
          v28 = i;
        }
        else
        {
          v21 = (v15 - i) >> 3;
          v22 = i;
          v43 = v18 >> 1;
          v45 = a8;
          do
          {
            v23 = &v22[8 * (v21 >> 1)];
            v25 = *v23;
            v24 = v23 + 8;
            v26 = (*v16)(*v20, v25);
            if ( v26 >= 0 )
              v21 += ~(v21 >> 1);
            else
              v21 >>= 1;
            if ( v26 >= 0 )
              v22 = v24;
          }
          while ( v21 );
          v19 = v43;
          a8 = v45;
          v27 = v15;
          v17 = a5;
          v28 = v22;
        }
        a4 = v16;
        v36 = (v28 - i) >> 3;
      }
      v37 = v17 - v36 - v13;
      v12 = v20;
      v38 = v48 - v19;
      if ( v28 != v27 )
      {
        v12 = v28;
        if ( v27 != v20 )
        {
          v39 = v19;
          v46 = v17 - v36 - v13;
          v40 = std::__rotate<GatchaDrop **>(v28, v27, v20);
          v37 = v46;
          v19 = v39;
          v17 = a5;
          v12 = v40;
        }
      }
      if ( v19 + v36 >= v48 + v17 - (v19 + v36) - v13 )
      {
        v41 = v19;
        result = std::__inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                   v12,
                   v20,
                   a3,
                   a4,
                   v37,
                   v38,
                   a7,
                   a8);
        v38 = v41;
        a5 = v36;
        a3 = v12;
        v20 = v28;
        v12 = i;
      }
      else
      {
        a5 = v37;
        result = std::__inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                   i,
                   v28,
                   v12,
                   a4,
                   v36,
                   v19,
                   a7,
                   a8);
      }
      a2 = v20;
      v9 = v38;
    }
    while ( v38 );
  }
  return result;
}

//----- (00000000009EB4CC) ----------------------------------------------------
unsigned __int64 __fastcall std::__inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
        unsigned __int64 result,
        char *a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, __int64),
        __int64 a5,
        __int64 a6,
        char *a7,
        __int64 a8)
{
  __int64 v9; // x27
  unsigned __int64 v12; // x22
  __int64 v13; // x19
  char *i; // x26
  char *v15; // x28
  __int64 (__fastcall **v16)(__int64, __int64); // x24
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x5
  char *v20; // x27
  unsigned __int64 v21; // x21
  char *v22; // x25
  char *v23; // x23
  char *v24; // x23
  __int64 v25; // t1
  int v26; // w0
  char *v27; // x1
  char *v28; // x28
  __int64 v29; // x8
  unsigned __int64 v30; // x21
  unsigned __int64 v31; // x22
  char *v32; // x25
  char *v33; // x25
  __int64 v34; // t1
  int v35; // w0
  __int64 v36; // x24
  __int64 v37; // x4
  __int64 v38; // x21
  __int64 v39; // x22
  char *v40; // x0
  __int64 v41; // x19
  __int64 v42; // x9
  __int64 v43; // [xsp+8h] [xbp-78h]
  char *v44; // [xsp+8h] [xbp-78h]
  __int64 v45; // [xsp+10h] [xbp-70h]
  __int64 v46; // [xsp+10h] [xbp-70h]
  __int64 v48; // [xsp+20h] [xbp-60h]

  if ( a6 )
  {
    v9 = a6;
    v12 = result;
    do
    {
      if ( v9 <= a8 || a5 <= a8 )
        return std::__buffered_inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                 v12,
                 a2,
                 a3,
                 a4,
                 a5,
                 v9,
                 a7);
      if ( !a5 )
        return result;
      v13 = 0;
      for ( i = v12; ; i += 8 )
      {
        v15 = a2;
        v16 = a4;
        result = (*a4)(*a2, *i);
        if ( (result & 0x80000000) != 0 )
          break;
        ++v13;
        a2 = v15;
        if ( a5 == v13 )
          return result;
      }
      v17 = a5;
      v48 = v9;
      if ( a5 - v13 >= v9 )
      {
        if ( a5 - 1 == v13 )
        {
          v42 = *i;
          *i = *v15;
          *v15 = v42;
          return result;
        }
        v29 = 8 * ((a5 - v13) / 2);
        v27 = v15;
        v44 = &i[v29];
        if ( a3 == v15 )
        {
          v20 = v15;
        }
        else
        {
          v30 = v12 + v29;
          v31 = (a3 - v15) >> 3;
          v20 = v15;
          do
          {
            v32 = &v20[8 * (v31 >> 1)];
            v34 = *v32;
            v33 = v32 + 8;
            v35 = (*v16)(v34, *(v30 + 8 * v13));
            if ( v35 >= 0 )
              v31 >>= 1;
            else
              v31 += ~(v31 >> 1);
            if ( v35 < 0 )
              v20 = v33;
          }
          while ( v31 );
          v27 = v15;
          v17 = a5;
        }
        a4 = v16;
        v36 = (a5 - v13) / 2;
        v28 = v44;
        v19 = (v20 - v27) >> 3;
      }
      else
      {
        if ( v9 >= 0 )
          v18 = v9;
        else
          v18 = v9 + 1;
        v19 = v18 >> 1;
        v20 = &v15[8 * (v18 >> 1)];
        if ( v15 == i )
        {
          v27 = v15;
          v28 = i;
        }
        else
        {
          v21 = (v15 - i) >> 3;
          v22 = i;
          v43 = v18 >> 1;
          v45 = a8;
          do
          {
            v23 = &v22[8 * (v21 >> 1)];
            v25 = *v23;
            v24 = v23 + 8;
            v26 = (*v16)(*v20, v25);
            if ( v26 >= 0 )
              v21 += ~(v21 >> 1);
            else
              v21 >>= 1;
            if ( v26 >= 0 )
              v22 = v24;
          }
          while ( v21 );
          v19 = v43;
          a8 = v45;
          v27 = v15;
          v17 = a5;
          v28 = v22;
        }
        a4 = v16;
        v36 = (v28 - i) >> 3;
      }
      v37 = v17 - v36 - v13;
      v12 = v20;
      v38 = v48 - v19;
      if ( v28 != v27 )
      {
        v12 = v28;
        if ( v27 != v20 )
        {
          v39 = v19;
          v46 = v17 - v36 - v13;
          v40 = std::__rotate<LocationItem **>(v28, v27, v20);
          v37 = v46;
          v19 = v39;
          v17 = a5;
          v12 = v40;
        }
      }
      if ( v19 + v36 >= v48 + v17 - (v19 + v36) - v13 )
      {
        v41 = v19;
        result = std::__inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                   v12,
                   v20,
                   a3,
                   a4,
                   v37,
                   v38,
                   a7,
                   a8);
        v38 = v41;
        a5 = v36;
        a3 = v12;
        v20 = v28;
        v12 = i;
      }
      else
      {
        a5 = v37;
        result = std::__inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                   i,
                   v28,
                   v12,
                   a4,
                   v36,
                   v19,
                   a7,
                   a8);
      }
      a2 = v20;
      v9 = v38;
    }
    while ( v38 );
  }
  return result;
}

//----- (00000000009ED5FC) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (00000000009EE610) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (00000000009EED60) ----------------------------------------------------
char *__fastcall std::__rotate<LocationItem **>(char *a1, char *a2, char *a3)
{
  char *v3; // x19
  char *v4; // x20
  signed __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x8
  signed __int64 v8; // x8
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x8
  char *v11; // x8
  char *v12; // x9
  __int64 v13; // x11
  __int64 v14; // x21
  bool v15; // zf
  size_t v16; // x2
  __int64 v17; // x20
  __int64 v18; // x21
  size_t v19; // x2
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x12
  char *v23; // x10
  __int64 v24; // x11
  __int64 v25; // t1
  char *v26; // x14
  char *v27; // x13
  char *v28; // x12
  __int64 v29; // x15
  __int64 v30; // x14
  bool v31; // vf
  char v32; // cc
  __int64 v33; // x14
  __int64 v35; // x9
  __int64 v36; // x12
  __int64 v37; // x13
  char *v38; // x14
  char *v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3

  v3 = a1;
  v4 = a3;
  if ( a1 + 8 == a2 )
  {
    v14 = *a1;
    v16 = a3 - a2;
    v15 = v4 == a2;
    v17 = (v4 - a2) >> 3;
    if ( !v15 )
      __memmove(a1, a2, v16);
    v3 += 8 * v17;
    *v3 = v14;
  }
  else if ( a2 + 8 == a3 )
  {
    v18 = *(a3 - 1);
    v19 = a3 - 8 - a1;
    if ( v4 - 8 != a1 )
    {
      v4 = a1 + 8;
      __memmove(a1 + 8, a1, v19);
    }
    *v3 = v18;
    return v4;
  }
  else
  {
    v5 = a2 - a1;
    v6 = (a2 - a1) >> 3;
    v7 = (a3 - a2) >> 3;
    if ( v6 == v7 )
    {
      if ( a1 != a2 )
      {
        v8 = v5 - 8;
        v9 = ((v5 - 8) >> 3) + 1;
        if ( v9 >= 4 && ((v10 = (v8 & 0xFFFFFFFFFFFFFFF8LL) + 8, &a2[v10] <= a1) || &a1[v10] <= a2) )
        {
          v35 = 8 * (v9 & 0x3FFFFFFFFFFFFFFCLL);
          v36 = 0;
          v11 = &a2[v35];
          v12 = &a1[v35];
          v37 = v9 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v38 = &a1[v36];
            v39 = &a2[v36];
            v40 = *&a2[v36];
            v41 = *&a2[v36 + 16];
            v42 = *&a1[v36];
            v43 = *&a1[v36 + 16];
            v37 -= 4;
            v36 += 32;
            *v38 = v40;
            *(v38 + 1) = v41;
            *v39 = v42;
            *(v39 + 1) = v43;
          }
          while ( v37 );
          if ( v9 == (v9 & 0x3FFFFFFFFFFFFFFCLL) )
            return a2;
        }
        else
        {
          v11 = a2;
          v12 = a1;
        }
        do
        {
          v13 = *v12;
          *v12 = *v11;
          v12 += 8;
          *v11 = v13;
          v11 += 8;
        }
        while ( a2 != v12 );
        return a2;
      }
    }
    else
    {
      v20 = (a3 - a2) >> 3;
      v21 = (a2 - a1) >> 3;
      do
      {
        v22 = v21;
        v21 = v20;
        v20 = v22 % v20;
      }
      while ( v20 );
      if ( v21 )
      {
        v23 = &a1[8 * v21];
        do
        {
          v25 = *(v23 - 1);
          v23 -= 8;
          v24 = v25;
          v26 = &v23[8 * v6];
          v27 = v23;
          do
          {
            v28 = v26;
            v29 = *v26;
            v30 = (a3 - v26) >> 3;
            v31 = __OFSUB__(v6, v30);
            v33 = v6 - v30;
            v32 = (v33 < 0) ^ v31;
            v26 = &a1[8 * v33];
            if ( v32 )
              v26 = &v28[8 * v6];
            *v27 = v29;
            v27 = v28;
          }
          while ( v26 != v23 );
          *v28 = v24;
        }
        while ( v23 != a1 );
      }
      return &a1[8 * v7];
    }
  }
  return v3;
}

//----- (00000000009F125C) ----------------------------------------------------
unsigned __int64 __fastcall std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
        unsigned __int64 result,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64, __int64),
        unsigned __int64 a4,
        char *a5,
        __int64 a6)
{
  __int64 *v8; // x19
  __int64 v9; // x9
  __int64 *v11; // x23
  __int64 v12; // x24
  __int64 *v13; // x8
  __int64 v14; // x21
  __int64 v15; // x25
  char *v16; // x8
  __int64 v17; // x9
  __int64 v18; // x25
  char *v19; // x26
  unsigned __int64 v22; // x3
  __int64 v23; // x24
  char *v24; // x21
  char *v25; // x22
  char *v26; // x26
  __int64 *v27; // x27
  __int64 v28; // x8
  __int64 v29; // t1
  __int64 v30; // t1
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x9
  char *v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  __int64 *v37; // x8
  __int64 v38; // t1
  unsigned __int64 v39; // x8
  __int64 v40; // x11
  __int64 v41; // x13
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 *v44; // x14
  __int64 v45; // x11
  __int64 v46; // x13
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 *v49; // x14
  __int64 v50; // t1

  if ( a4 >= 2 )
  {
    v8 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        v9 = *v8;
        *v8 = *(a2 - 1);
        *(a2 - 1) = v9;
      }
      return result;
    }
    if ( a4 > 128 )
    {
      v18 = a4 >> 1;
      v19 = (result + 8 * (a4 >> 1));
      v22 = a4 >> 1;
      if ( a4 > a6 )
      {
        std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
          result,
          v19,
          a3,
          v22,
          a5,
          a6);
        v23 = a4 - v18;
        std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
          v19,
          a2,
          a3,
          v23,
          a5,
          a6);
        return std::__inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                 v8,
                 v19,
                 a2,
                 a3,
                 v18,
                 v23,
                 a5,
                 a6);
      }
      std::__stable_sort_move<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
        result,
        v19,
        a3,
        v22,
        a5);
      v24 = &a5[8 * v18];
      result = std::__stable_sort_move<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
                 &v8[a4 >> 1],
                 a2,
                 a3,
                 a4 - v18,
                 v24);
      v25 = &a5[8 * a4];
      v26 = a5;
      v27 = v24;
      if ( v24 == v25 )
      {
LABEL_25:
        if ( v26 == v24 )
          return result;
        v31 = &a5[8 * v18] - v26 - 8;
        v32 = (v31 >> 3) + 1;
        if ( v32 >= 4 )
        {
          v39 = v31 & 0xFFFFFFFFFFFFFFF8LL;
          if ( v8 >= &v26[v39 + 8] || v26 >= v8 + v39 + 8 )
          {
            v45 = 0;
            v33 = &v26[8 * (v32 & 0x3FFFFFFFFFFFFFFCLL)];
            v46 = v32 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v47 = *&v26[v45 * 8];
              v48 = *&v26[v45 * 8 + 16];
              v49 = &v8[v45];
              v46 -= 4;
              v45 += 4;
              *v49 = v47;
              *(v49 + 1) = v48;
            }
            while ( v46 );
            v8 = (v8 + ((8 * v32) & 0xFFFFFFFFFFFFFFE0LL));
            if ( v32 == (v32 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v33 = v26;
          }
        }
        else
        {
          v33 = v26;
        }
        do
        {
          v50 = *v33;
          v33 += 8;
          *v8++ = v50;
        }
        while ( v24 != v33 );
        return result;
      }
      while ( 1 )
      {
        result = (*a3)(*v27, *v26);
        if ( (result & 0x80000000) != 0 )
        {
          v30 = *v27++;
          v28 = v30;
        }
        else
        {
          v29 = *v26;
          v26 += 8;
          v28 = v29;
        }
        *v8++ = v28;
        if ( v26 == v24 )
          break;
        if ( v27 == v25 )
          goto LABEL_25;
      }
      if ( v27 != v25 )
      {
        v34 = &a5[8 * a4] - v27 - 8;
        v35 = (v34 >> 3) + 1;
        if ( v35 > 3 && ((v36 = v34 & 0xFFFFFFFFFFFFFFF8LL, v8 >= (v27 + v36 + 8)) || v27 >= (v8 + v36 + 8)) )
        {
          v40 = 0;
          v37 = &v27[v35 & 0x3FFFFFFFFFFFFFFCLL];
          v41 = v35 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v42 = *&v27[v40];
            v43 = *&v27[v40 + 2];
            v44 = &v8[v40];
            v41 -= 4;
            v40 += 4;
            *v44 = v42;
            *(v44 + 1) = v43;
          }
          while ( v41 );
          v8 = (v8 + ((8 * v35) & 0xFFFFFFFFFFFFFFE0LL));
          if ( v35 == (v35 & 0x3FFFFFFFFFFFFFFCLL) )
            return result;
        }
        else
        {
          v37 = v27;
        }
        do
        {
          v38 = *v37++;
          *v8++ = v38;
        }
        while ( v25 != v37 );
      }
    }
    else if ( result != a2 )
    {
      v11 = (result + 8);
      if ( (result + 8) != a2 )
      {
        v12 = 0;
        do
        {
          v14 = *v11;
          v13 = v8;
          if ( v11 != v8 )
          {
            v15 = v12;
            do
            {
              result = (*a3)(v14, *(v8 + v15));
              if ( (result & 0x80000000) == 0 )
              {
                v13 = (v8 + v15 + 8);
                goto LABEL_10;
              }
              v16 = v8 + v15;
              v17 = *(v8 + v15);
              v15 -= 8;
              *(v16 + 1) = v17;
            }
            while ( v15 != -8 );
            v13 = v8;
          }
LABEL_10:
          ++v11;
          v12 += 8;
          *v13 = v14;
        }
        while ( v11 != a2 );
      }
    }
  }
  return result;
}

//----- (00000000009F2E38) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<unsigned char *,scFileImpl_AAsset::scFileImpl_AAsset(char const*,int)::{lambda(void *)#1},std::allocator<unsigned char>>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "ZN17scFileImpl_AAssetC1EPKciEUlPvE_" )
    return a1 + 32;
  else
    return 0;
}

//----- (00000000009F3578) ----------------------------------------------------
void __usercall safe_jni::property<titan::android::content::pm::PackageInfo,std::vector<titan::android::content::pm::Signature>>::operator std::vector<titan::android::content::pm::Signature>(
        __int64 a1@<X0>,
        __int64 *a2@<X8>)
{
  __int64 v2; // x21
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x22
  JNIEnv *v7; // x21
  const char *v8; // x23
  char *v9; // x0
  _jobject *v10; // x20
  JNIEnv *v11; // x0
  _jarray *v12; // x0

  v2 = *(a1 + 8);
  if ( !v2 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan7android7content2pm11PackageInfo8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan7android7content2pm11PackageInfo8_s_classE )
    {
      ZN5titan7android7content2pm11PackageInfo8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/pm/PackageInfo");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan7android7content2pm11PackageInfo8_s_classE;
    }
    v8 = *(a1 + 16);
    v9 = safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::Sig();
    v2 = v7->functions->GetFieldID(v7, v6, v8, v9);
    *(a1 + 8) = v2;
  }
  v10 = **a1;
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  v12 = v11->functions->GetObjectField(v11, v10, v2);
  safe_jni::Convert<std::vector<titan::android::content::pm::Signature>,void>::toCppVal(v12, a2);
}

//----- (00000000009F5A48) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                   v7,
                   a2,
                   a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                           v5,
                           v31,
                           a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                         v31 + 1,
                         a2,
                         a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (00000000009F6F6C) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)7>()
{
  __abort();
}

//----- (00000000009F9364) ----------------------------------------------------
_QWORD *__usercall std::operator+<char>@<X0>(char *a1@<X1>, unsigned __int8 *a2@<X0>, unsigned __int64 *a3@<X8>)
{
  unsigned __int64 v4; // x8
  size_t v7; // x21
  size_t v8; // x22
  const void *v9; // x23
  size_t v10; // x0
  unsigned __int64 v11; // x8
  void *v12; // x24
  unsigned __int64 v13; // x25

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    v7 = *(a2 + 1);
    v10 = __strlen(a1);
    v9 = *(a2 + 2);
    v8 = v10;
  }
  else
  {
    v7 = v4 >> 1;
    v8 = __strlen(a1);
    v9 = a2 + 1;
  }
  v11 = v7 + v8;
  if ( v7 + v8 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v11 <= 0x16 )
  {
    *a3 = 2 * v7;
    v12 = a3 + 1;
    if ( !v7 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v13 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
  v12 = ___Znwm(v13);
  a3[1] = v7;
  a3[2] = v12;
  *a3 = v13 | 1;
  if ( v7 )
LABEL_9:
    __memcpy(v12, v9, v7);
LABEL_10:
  *(v12 + v7) = 0;
  return std::string::append(a3, a1, v8);
}

//----- (00000000009FB474) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (AndroidMain::*)(void),AndroidMain*>>(
        std::__thread_struct **a1)
{
  pthread_key_t *v2; // x0
  std::__thread_struct *v3; // x1
  __int64 v4; // x10
  std::__thread_struct *v5; // x8
  _QWORD *v6; // x0
  std::__thread_struct *v7; // x20

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  v4 = a1[2];
  v5 = a1[1];
  v6 = (a1[3] + (v4 >> 1));
  if ( (v4 & 1) != 0 )
    v5 = *(v5 + *v6);
  (v5)(v6);
  v7 = *a1;
  *a1 = 0;
  if ( v7 )
  {
    ___ZNSt6__ndk115__thread_structD1Ev(v7);
    ___ZdlPv(v7);
  }
  ___ZdlPv(a1);
  return 0;
}

//----- (00000000009FB8CC) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (00000000009FCC0C) ----------------------------------------------------
__int64 __fastcall std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (AntiCheat::*)(void),AntiCheat*>>(
        std::__thread_struct **a1)
{
  pthread_key_t *v2; // x0
  std::__thread_struct *v3; // x1
  __int64 v4; // x10
  std::__thread_struct *v5; // x8
  _QWORD *v6; // x0
  std::__thread_struct *v7; // x20

  v2 = ___ZNSt6__ndk119__thread_local_dataEv();
  v3 = *a1;
  *a1 = 0;
  __pthread_setspecific(*v2, v3);
  v4 = a1[2];
  v5 = a1[1];
  v6 = (a1[3] + (v4 >> 1));
  if ( (v4 & 1) != 0 )
    v5 = *(v5 + *v6);
  (v5)(v6);
  v7 = *a1;
  *a1 = 0;
  if ( v7 )
  {
    ___ZNSt6__ndk115__thread_structD1Ev(v7);
    ___ZdlPv(v7);
  }
  ___ZdlPv(a1);
  return 0;
}

//----- (00000000009FD230) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000A00564) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1,
        a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (0000000000A045FC) ----------------------------------------------------
unsigned __int64 *__usercall std::__copy_unaligned<std::vector<bool>,true>@<X0>(
        unsigned __int64 *result@<X0>,
        unsigned int a2@<W1>,
        __int64 a3@<X2>,
        unsigned int a4@<W3>,
        __int64 a5@<X4>,
        __int64 a6@<X8>)
{
  char v6; // w11
  signed __int64 v7; // x9
  __int64 v8; // x15
  unsigned __int64 v9; // x2
  __int64 *v10; // x17
  unsigned __int64 v11; // x13
  unsigned __int64 v12; // x14
  char v13; // w3
  bool v14; // cf
  bool v15; // cc
  int v16; // w1
  unsigned __int64 v17; // x3
  unsigned __int64 v18; // x1
  unsigned __int64 v19; // x3
  unsigned __int64 v20; // x10
  char v21; // w16
  __int64 v22; // x15
  unsigned __int64 v23; // x2
  unsigned int v24; // w10
  unsigned __int64 *v25; // x16
  __int64 v26; // x11
  signed __int64 v27; // x13
  __int64 v28; // x12
  __int64 *v29; // x14
  __int64 v30; // x17
  __int64 v31; // x1
  unsigned __int64 v32; // t1
  unsigned __int64 v33; // x16
  unsigned __int64 v34; // x15
  unsigned __int64 v35; // x12
  __int64 v36; // x9
  unsigned __int64 v37; // x17
  unsigned __int64 *v38; // x11
  __int64 *v39; // x9

  v6 = a2;
  v7 = a4 - a2 + 8 * (a3 - result);
  if ( v7 <= 0 )
  {
    v24 = *(a5 + 8);
  }
  else
  {
    if ( a2 )
    {
      v8 = *(a5 + 8);
      if ( v7 >= 64 - a2 )
        v9 = 64 - a2;
      else
        v9 = a4 - a2 + 8 * (a3 - result);
      v10 = *a5;
      v11 = (0xFFFFFFFFFFFFFFFFLL >> (64 - a2 - v9)) & (-1LL << a2) & *result;
      if ( v9 <= (64 - v8) )
        v12 = v9;
      else
        v12 = (64 - v8);
      v13 = a2 - v8;
      v14 = v8 >= a2;
      v16 = v8 - a2;
      v15 = v16 != 0 && v14;
      v17 = v11 >> v13;
      v18 = v11 << v16;
      if ( !v15 )
        v18 = v17;
      v19 = *v10 & ~((0xFFFFFFFFFFFFFFFFLL >> (64 - v8 - v12)) & (-1LL << v8));
      v20 = v12 + v8;
      v7 -= v9;
      v21 = v8 + v12;
      v22 = v9 - v12;
      v23 = v20 >> 3;
      v24 = v21 & 0x3F;
      v25 = (v10 + (v23 & 0x1FFFFFFFFFFFFFF8LL));
      *v10 = v19 | v18;
      *a5 = v25;
      *(a5 + 8) = v24;
      if ( v22 >= 1 )
      {
        *v25 = *v25 & ~(0xFFFFFFFFFFFFFFFFLL >> -v22) | (v11 >> (v12 + v6));
        v24 = v22;
        *(a5 + 8) = v22;
      }
      ++result;
    }
    else
    {
      v24 = *(a5 + 8);
    }
    v26 = v24;
    LODWORD(v27) = 64 - v24;
    v28 = -1LL << v24;
    if ( v7 >= 64 )
    {
      v29 = *a5;
      v30 = v7;
      v31 = **a5;
      do
      {
        v32 = *result++;
        v30 -= 64;
        *v29++ = v31 & ~v28 | (v32 << v24);
        v31 = *v29 & v28 | (v32 >> v27);
        *v29 = v31;
      }
      while ( v30 > 63 );
      v7 &= 0x3Fu;
      *a5 = v29;
    }
    if ( v7 >= 1 )
    {
      v33 = *result;
      result = *a5;
      if ( v7 <= v27 )
        v27 = v7;
      else
        v27 = v27;
      v34 = v33 & (0xFFFFFFFFFFFFFFFFLL >> -v7);
      v35 = *result & ~((0xFFFFFFFFFFFFFFFFLL >> (64 - v24 - v27)) & v28);
      v36 = v7 - v27;
      v37 = v34 << v24;
      v24 = (v24 + v27) & 0x3F;
      v38 = (result + (((v27 + v26) >> 3) & 0x1FFFFFFFFFFFFFF8LL));
      *result = v35 | v37;
      *a5 = v38;
      *(a5 + 8) = v24;
      if ( v36 >= 1 )
      {
        *v38 = *v38 & ~(0xFFFFFFFFFFFFFFFFLL >> -v36) | (v34 >> v27);
        v24 = v36;
        *(a5 + 8) = v36;
      }
    }
  }
  v39 = *a5;
  *(a6 + 8) = v24;
  *a6 = v39;
  return result;
}

//----- (0000000000A04A60) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (0000000000A04EE4) ----------------------------------------------------
_QWORD *__usercall std::operator+<char>@<X0>(
        unsigned __int8 *a1@<X0>,
        unsigned __int8 *a2@<X1>,
        unsigned __int64 *a3@<X8>)
{
  unsigned __int64 v3; // x26
  unsigned __int64 v5; // x8
  size_t v6; // x21
  bool v7; // zf
  size_t v8; // x22
  unsigned __int64 v9; // x8
  const void *v10; // x23
  void *v12; // x24
  int v13; // w25
  unsigned __int64 v14; // x25
  void *v15; // x1

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v3 = *a2;
  v5 = *a1;
  if ( (v3 & 1) != 0 )
    v6 = *(a2 + 1);
  else
    v6 = v3 >> 1;
  v7 = (v5 & 1) == 0;
  if ( (v5 & 1) != 0 )
    v8 = *(a1 + 1);
  else
    v8 = v5 >> 1;
  v9 = v6 + v8;
  if ( v7 )
    v10 = a1 + 1;
  else
    v10 = *(a1 + 2);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v9 > 0x16 )
  {
    v14 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v14);
    a3[1] = v8;
    a3[2] = v12;
    *a3 = v14 | 1;
    v13 = v3 & 1;
    if ( !v8 )
      goto LABEL_16;
    goto LABEL_15;
  }
  *a3 = 2 * v8;
  v12 = a3 + 1;
  v13 = v3 & 1;
  if ( v8 )
LABEL_15:
    __memcpy(v12, v10, v8);
LABEL_16:
  *(v12 + v8) = 0;
  if ( v13 )
    v15 = *(a2 + 2);
  else
    v15 = a2 + 1;
  return std::string::append(a3, v15, v6);
}

//----- (0000000000A053C8) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000A06204) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1,
        a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(LogicLocaleData const*,LogicLocaleData const*),LogicLocaleData const**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (0000000000A08168) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)14>()
{
  __abort();
}

//----- (0000000000A0A580) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        a1,
        a1 + 1,
        a1 + 2,
        a2 - 1,
        a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        a1,
        a1 + 1,
        a1 + 2,
        a1 + 3,
        a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (0000000000A0BEA4) ----------------------------------------------------
unsigned __int64 __fastcall std::__buffered_inplace_merge<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
        unsigned __int64 result,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, _QWORD),
        __int64 a5,
        __int64 a6,
        char *a7)
{
  char *v7; // x19
  __int64 *v10; // x21
  __int64 *v11; // x20
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9
  __int64 *v14; // x8
  char *v15; // x24
  unsigned __int64 v16; // x8
  bool v17; // cc
  __int64 v18; // x12
  _OWORD *v19; // x11
  __int128 *v20; // x12
  __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x23
  char *v26; // x25
  __int64 v27; // x8
  __int64 v28; // t1
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x9
  char *v31; // x24
  __int64 *v32; // x8
  unsigned __int64 v33; // x8
  __int64 v34; // x8
  __int128 *v35; // x11
  _OWORD *v36; // x12
  __int64 v37; // x13
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  __int64 (__fastcall *v41)(__int64, _QWORD); // x22
  __int64 v42; // x8
  __int64 v43; // t1
  __int64 v44; // t1
  unsigned __int64 v45; // x8

  v7 = a7;
  v10 = a2;
  v11 = result;
  if ( a5 <= a6 )
  {
    if ( result != a2 )
    {
      v29 = a2 - result - 8;
      v30 = (v29 >> 3) + 1;
      v31 = a7;
      v32 = result;
      if ( v30 <= 3 )
        goto LABEL_41;
      v33 = (v29 & 0xFFFFFFFFFFFFFFF8LL) + 8;
      if ( result + v33 > a7 )
      {
        v17 = &a7[v33] > result;
        v31 = a7;
        v32 = result;
        if ( v17 )
          goto LABEL_41;
      }
      v34 = 8 * (v30 & 0x3FFFFFFFFFFFFFFCLL);
      v35 = (result + 16);
      v31 = &a7[v34];
      v32 = (result + v34);
      v36 = a7 + 16;
      v37 = v30 & 0x3FFFFFFFFFFFFFFCLL;
      do
      {
        v38 = *(v35 - 1);
        v39 = *v35;
        v37 -= 4;
        v35 += 2;
        *(v36 - 1) = v38;
        *v36 = v39;
        v36 += 2;
      }
      while ( v37 );
      if ( v30 != (v30 & 0x3FFFFFFFFFFFFFFCLL) )
      {
LABEL_41:
        do
        {
          v40 = *v32++;
          *v31 = v40;
          v31 += 8;
        }
        while ( a2 != v32 );
      }
      if ( v31 != a7 )
      {
        v41 = *a4;
        if ( a2 == a3 )
        {
LABEL_37:
          if ( v31 != v7 )
            return __memmove(v11, v7, v31 - v7);
        }
        else
        {
          while ( 1 )
          {
            result = v41(*v10, *v7);
            if ( (result & 0x80000000) != 0 )
            {
              v44 = *v10++;
              v42 = v44;
            }
            else
            {
              v43 = *v7;
              v7 += 8;
              v42 = v43;
            }
            *v11++ = v42;
            if ( v7 == v31 )
              break;
            if ( v10 == a3 )
              goto LABEL_37;
          }
        }
      }
    }
  }
  else if ( a2 != a3 )
  {
    v12 = a3 - a2 - 8;
    v13 = (v12 >> 3) + 1;
    v14 = a2;
    v15 = a7;
    if ( v13 <= 3 )
      goto LABEL_42;
    v16 = (v12 & 0xFFFFFFFFFFFFFFF8LL) + 8;
    if ( a2 + v16 > a7 )
    {
      v17 = &a7[v16] > a2;
      v14 = a2;
      v15 = a7;
      if ( v17 )
        goto LABEL_42;
    }
    v18 = 8 * (v13 & 0x3FFFFFFFFFFFFFFCLL);
    v19 = a7 + 16;
    v14 = (a2 + v18);
    v15 = &a7[v18];
    v20 = (a2 + 16);
    v21 = v13 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 4;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v13 != (v13 & 0x3FFFFFFFFFFFFFFCLL) )
    {
LABEL_42:
      do
      {
        v24 = *v14++;
        *v15 = v24;
        v15 += 8;
      }
      while ( a3 != v14 );
    }
    if ( v15 != a7 )
    {
      v25 = a3 - 1;
      v26 = v15;
      if ( a2 == result )
      {
LABEL_34:
        v45 = 0;
        do
        {
          v25[v45 / 8] = *&v15[v45 - 8];
          v45 -= 8LL;
        }
        while ( v7 - v15 != v45 );
      }
      else
      {
        while ( 1 )
        {
          v28 = *(v15 - 1);
          v15 -= 8;
          result = (*a4)(v28, *(v10 - 1));
          if ( (result & 0x80000000) != 0 )
          {
            v27 = *--v10;
            v15 = v26;
          }
          else
          {
            v27 = *v15;
            v26 = v15;
          }
          *v25-- = v27;
          if ( v26 == v7 )
            break;
          if ( v10 == v11 )
            goto LABEL_34;
        }
      }
    }
  }
  return result;
}

//----- (0000000000A0D2D4) ----------------------------------------------------
bool __fastcall std::operator<<unsigned char,32ul>(unsigned __int8 *a1, unsigned __int8 *a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  unsigned int v5; // w8
  unsigned int v6; // w9
  unsigned int v7; // w8
  unsigned int v8; // w9
  unsigned int v9; // w8
  unsigned int v10; // w9
  unsigned int v11; // w8
  unsigned int v12; // w9
  unsigned int v13; // w8
  unsigned int v14; // w9
  unsigned int v15; // w8
  unsigned int v16; // w9
  unsigned int v17; // w8
  unsigned int v18; // w9
  unsigned int v19; // w8
  unsigned int v20; // w9
  unsigned int v21; // w8
  unsigned int v22; // w9
  unsigned int v23; // w8
  unsigned int v24; // w9
  unsigned int v25; // w8
  unsigned int v26; // w9
  unsigned int v27; // w8
  unsigned int v28; // w9
  unsigned int v29; // w8
  unsigned int v30; // w9
  unsigned int v31; // w8
  unsigned int v32; // w9
  unsigned int v33; // w8
  unsigned int v34; // w9
  unsigned int v35; // w8
  unsigned int v36; // w9
  unsigned int v37; // w8
  unsigned int v38; // w9
  unsigned int v39; // w8
  unsigned int v40; // w9
  unsigned int v41; // w8
  unsigned int v42; // w9
  unsigned int v43; // w8
  unsigned int v44; // w9
  unsigned int v45; // w8
  unsigned int v46; // w9
  unsigned int v47; // w8
  unsigned int v48; // w9
  unsigned int v49; // w8
  unsigned int v50; // w9
  unsigned int v51; // w8
  unsigned int v52; // w9
  unsigned int v53; // w8
  unsigned int v54; // w9
  unsigned int v55; // w8
  unsigned int v56; // w9
  unsigned int v57; // w8
  unsigned int v58; // w9
  unsigned int v59; // w8
  unsigned int v60; // w9
  unsigned int v61; // w8
  unsigned int v62; // w9
  unsigned int v63; // w8
  unsigned int v64; // w9

  v2 = *a1;
  v3 = *a2;
  if ( v2 < v3 )
    return 1;
  if ( v3 < v2 )
    return 0;
  v5 = a1[1];
  v6 = a2[1];
  if ( v5 < v6 )
    return 1;
  if ( v6 < v5 )
    return 0;
  v7 = a1[2];
  v8 = a2[2];
  if ( v7 < v8 )
    return 1;
  if ( v8 < v7 )
    return 0;
  v9 = a1[3];
  v10 = a2[3];
  if ( v9 < v10 )
    return 1;
  if ( v10 < v9 )
    return 0;
  v11 = a1[4];
  v12 = a2[4];
  if ( v11 < v12 )
    return 1;
  if ( v12 < v11 )
    return 0;
  v13 = a1[5];
  v14 = a2[5];
  if ( v13 < v14 )
    return 1;
  if ( v14 < v13 )
    return 0;
  v15 = a1[6];
  v16 = a2[6];
  if ( v15 < v16 )
    return 1;
  if ( v16 < v15 )
    return 0;
  v17 = a1[7];
  v18 = a2[7];
  if ( v17 < v18 )
    return 1;
  if ( v18 < v17 )
    return 0;
  v19 = a1[8];
  v20 = a2[8];
  if ( v19 < v20 )
    return 1;
  if ( v20 < v19 )
    return 0;
  v21 = a1[9];
  v22 = a2[9];
  if ( v21 < v22 )
    return 1;
  if ( v22 < v21 )
    return 0;
  v23 = a1[10];
  v24 = a2[10];
  if ( v23 < v24 )
    return 1;
  if ( v24 < v23 )
    return 0;
  v25 = a1[11];
  v26 = a2[11];
  if ( v25 < v26 )
    return 1;
  if ( v26 < v25 )
    return 0;
  v27 = a1[12];
  v28 = a2[12];
  if ( v27 < v28 )
    return 1;
  if ( v28 < v27 )
    return 0;
  v29 = a1[13];
  v30 = a2[13];
  if ( v29 < v30 )
    return 1;
  if ( v30 < v29 )
    return 0;
  v31 = a1[14];
  v32 = a2[14];
  if ( v31 < v32 )
    return 1;
  if ( v32 < v31 )
    return 0;
  v33 = a1[15];
  v34 = a2[15];
  if ( v33 < v34 )
    return 1;
  if ( v34 < v33 )
    return 0;
  v35 = a1[16];
  v36 = a2[16];
  if ( v35 < v36 )
    return 1;
  if ( v36 < v35 )
    return 0;
  v37 = a1[17];
  v38 = a2[17];
  if ( v37 < v38 )
    return 1;
  if ( v38 < v37 )
    return 0;
  v39 = a1[18];
  v40 = a2[18];
  if ( v39 < v40 )
    return 1;
  if ( v40 < v39 )
    return 0;
  v41 = a1[19];
  v42 = a2[19];
  if ( v41 < v42 )
    return 1;
  if ( v42 < v41 )
    return 0;
  v43 = a1[20];
  v44 = a2[20];
  if ( v43 < v44 )
    return 1;
  if ( v44 < v43 )
    return 0;
  v45 = a1[21];
  v46 = a2[21];
  if ( v45 < v46 )
    return 1;
  if ( v46 < v45 )
    return 0;
  v47 = a1[22];
  v48 = a2[22];
  if ( v47 < v48 )
    return 1;
  if ( v48 < v47 )
    return 0;
  v49 = a1[23];
  v50 = a2[23];
  if ( v49 < v50 )
    return 1;
  if ( v50 < v49 )
    return 0;
  v51 = a1[24];
  v52 = a2[24];
  if ( v51 < v52 )
    return 1;
  if ( v52 < v51 )
    return 0;
  v53 = a1[25];
  v54 = a2[25];
  if ( v53 < v54 )
    return 1;
  if ( v54 < v53 )
    return 0;
  v55 = a1[26];
  v56 = a2[26];
  if ( v55 < v56 )
    return 1;
  if ( v56 < v55 )
    return 0;
  v57 = a1[27];
  v58 = a2[27];
  if ( v57 < v58 )
    return 1;
  if ( v58 < v57 )
    return 0;
  v59 = a1[28];
  v60 = a2[28];
  if ( v59 < v60 )
    return 1;
  if ( v60 < v59 )
    return 0;
  v61 = a1[29];
  v62 = a2[29];
  if ( v61 < v62 )
    return 1;
  if ( v62 < v61 )
    return 0;
  v63 = a1[30];
  v64 = a2[30];
  if ( v63 < v64 )
    return 1;
  if ( v64 < v63 )
    return 0;
  return a1[31] < a2[31];
}

//----- (0000000000A0E340) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000A0F650) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(v7, a2, a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(v5, v31, a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(v31 + 1, a2, a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(LogicGemOffer *,LogicGemOffer *),LogicGemOffer **>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000A0FF4C) ----------------------------------------------------
char *__fastcall std::__input_arithmetic<unsigned int,char,std::char_traits<char>>(char *a1, __int64 a2)
{
  __int64 v4; // x0
  std::locale v6; // [xsp+0h] [xbp-20h] BYREF
  bool v7; // [xsp+8h] [xbp-18h] BYREF
  int v8; // [xsp+Ch] [xbp-14h] BYREF

  v8 = 0;
  std::istream::sentry::sentry(&v7, a1, 0);
  if ( v7 )
  {
    ___ZNKSt6__ndk18ios_base6getlocEv(&v6, &a1[*(*a1 - 24LL)]);
    v4 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v6, &std::num_get<char,std::istreambuf_iterator<char>>::id);
    (*(*v4 + 56LL))(v4, *&a1[*(*a1 - 24LL) + 40], 0, &a1[*(*a1 - 24LL)], &v8, a2);
    ___ZNSt6__ndk16localeD1Ev(&v6);
    ___ZNSt6__ndk18ios_base5clearEj(&a1[*(*a1 - 24LL)], *&a1[*(*a1 - 24LL) + 32] | v8);
  }
  return a1;
}
// 1216050: using guessed type std::locale::id std::num_get<char,std::istreambuf_iterator<char>>::id;

//----- (0000000000A1AC50) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)9>()
{
  __abort();
}

//----- (0000000000A1ED50) ----------------------------------------------------
unsigned __int64 __fastcall std::__buffered_inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
        unsigned __int64 result,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, _QWORD),
        __int64 a5,
        __int64 a6,
        char *a7)
{
  char *v7; // x19
  __int64 *v10; // x21
  __int64 *v11; // x20
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9
  __int64 *v14; // x8
  char *v15; // x24
  unsigned __int64 v16; // x8
  bool v17; // cc
  __int64 v18; // x12
  _OWORD *v19; // x11
  __int128 *v20; // x12
  __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x23
  char *v26; // x25
  __int64 v27; // x8
  __int64 v28; // t1
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x9
  char *v31; // x24
  __int64 *v32; // x8
  unsigned __int64 v33; // x8
  __int64 v34; // x8
  __int128 *v35; // x11
  _OWORD *v36; // x12
  __int64 v37; // x13
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  __int64 (__fastcall *v41)(__int64, _QWORD); // x22
  __int64 v42; // x8
  __int64 v43; // t1
  __int64 v44; // t1
  unsigned __int64 v45; // x8

  v7 = a7;
  v10 = a2;
  v11 = result;
  if ( a5 <= a6 )
  {
    if ( result != a2 )
    {
      v29 = a2 - result - 8;
      v30 = (v29 >> 3) + 1;
      v31 = a7;
      v32 = result;
      if ( v30 <= 3 )
        goto LABEL_41;
      v33 = (v29 & 0xFFFFFFFFFFFFFFF8LL) + 8;
      if ( result + v33 > a7 )
      {
        v17 = &a7[v33] > result;
        v31 = a7;
        v32 = result;
        if ( v17 )
          goto LABEL_41;
      }
      v34 = 8 * (v30 & 0x3FFFFFFFFFFFFFFCLL);
      v35 = (result + 16);
      v31 = &a7[v34];
      v32 = (result + v34);
      v36 = a7 + 16;
      v37 = v30 & 0x3FFFFFFFFFFFFFFCLL;
      do
      {
        v38 = *(v35 - 1);
        v39 = *v35;
        v37 -= 4;
        v35 += 2;
        *(v36 - 1) = v38;
        *v36 = v39;
        v36 += 2;
      }
      while ( v37 );
      if ( v30 != (v30 & 0x3FFFFFFFFFFFFFFCLL) )
      {
LABEL_41:
        do
        {
          v40 = *v32++;
          *v31 = v40;
          v31 += 8;
        }
        while ( a2 != v32 );
      }
      if ( v31 != a7 )
      {
        v41 = *a4;
        if ( a2 == a3 )
        {
LABEL_37:
          if ( v31 != v7 )
            return __memmove(v11, v7, v31 - v7);
        }
        else
        {
          while ( 1 )
          {
            result = v41(*v10, *v7);
            if ( (result & 0x80000000) != 0 )
            {
              v44 = *v10++;
              v42 = v44;
            }
            else
            {
              v43 = *v7;
              v7 += 8;
              v42 = v43;
            }
            *v11++ = v42;
            if ( v7 == v31 )
              break;
            if ( v10 == a3 )
              goto LABEL_37;
          }
        }
      }
    }
  }
  else if ( a2 != a3 )
  {
    v12 = a3 - a2 - 8;
    v13 = (v12 >> 3) + 1;
    v14 = a2;
    v15 = a7;
    if ( v13 <= 3 )
      goto LABEL_42;
    v16 = (v12 & 0xFFFFFFFFFFFFFFF8LL) + 8;
    if ( a2 + v16 > a7 )
    {
      v17 = &a7[v16] > a2;
      v14 = a2;
      v15 = a7;
      if ( v17 )
        goto LABEL_42;
    }
    v18 = 8 * (v13 & 0x3FFFFFFFFFFFFFFCLL);
    v19 = a7 + 16;
    v14 = (a2 + v18);
    v15 = &a7[v18];
    v20 = (a2 + 16);
    v21 = v13 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 4;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v13 != (v13 & 0x3FFFFFFFFFFFFFFCLL) )
    {
LABEL_42:
      do
      {
        v24 = *v14++;
        *v15 = v24;
        v15 += 8;
      }
      while ( a3 != v14 );
    }
    if ( v15 != a7 )
    {
      v25 = a3 - 1;
      v26 = v15;
      if ( a2 == result )
      {
LABEL_34:
        v45 = 0;
        do
        {
          v25[v45 / 8] = *&v15[v45 - 8];
          v45 -= 8LL;
        }
        while ( v7 - v15 != v45 );
      }
      else
      {
        while ( 1 )
        {
          v28 = *(v15 - 1);
          v15 -= 8;
          result = (*a4)(v28, *(v10 - 1));
          if ( (result & 0x80000000) != 0 )
          {
            v27 = *--v10;
            v15 = v26;
          }
          else
          {
            v27 = *v15;
            v26 = v15;
          }
          *v25-- = v27;
          if ( v26 == v7 )
            break;
          if ( v10 == v11 )
            goto LABEL_34;
        }
      }
    }
  }
  return result;
}

//----- (0000000000A2179C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<void *,scFileImpl_Mmap::scFileImpl_Mmap(char const*,int,unsigned long)::{lambda(void *)#1},std::allocator<void>>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "ZN15scFileImpl_MmapC1EPKcimEUlPvE_" )
    return a1 + 32;
  else
    return 0;
}

//----- (0000000000A22AA8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<void *,scFileImpl_Mmap::scFileImpl_Mmap(char const*,int,unsigned long)::{lambda(void *)#1},std::allocator<void>>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A24580) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (0000000000A24E6C) ----------------------------------------------------
__int64 __fastcall std::__stable_sort_move<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
        __int64 result,
        char *a2,
        __int64 (__fastcall **a3)(_QWORD),
        unsigned __int64 a4,
        char *a5)
{
  char *v5; // x19
  char *v9; // x21
  __int64 v10; // x8
  _QWORD *v11; // x21
  __int64 v12; // x23
  char *i; // x25
  __int64 v14; // x27
  char *v15; // x26
  unsigned __int64 v16; // x24
  __int64 v17; // x26
  char *v18; // x23
  char *v19; // x25
  char *v20; // x26
  __int64 v21; // x8
  __int64 v22; // t1
  __int64 v23; // t1
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x9
  char *v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x9
  char *v29; // x8
  unsigned __int64 v30; // x8
  __int64 v31; // x12
  __int128 *v32; // x11
  _OWORD *v33; // x12
  __int64 v34; // x13
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  unsigned __int64 v38; // x8
  __int64 v39; // x11
  __int64 v40; // x13
  __int128 v41; // q0
  __int128 v42; // q1
  char *v43; // x14
  __int64 v44; // t1

  if ( a4 )
  {
    v5 = a5;
    v9 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        *v5 = *(a2 - 1);
        v10 = *v9;
      }
      else
      {
        *v5 = *v9;
        v10 = *(a2 - 1);
      }
      *(v5 + 1) = v10;
    }
    else
    {
      if ( a4 == 1 )
      {
        *a5 = *result;
        return result;
      }
      if ( a4 > 8 )
      {
        v16 = a4 >> 1;
        v17 = 8 * (a4 >> 1);
        v18 = (result + v17);
        std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
          result,
          result + v17,
          a3,
          a4 >> 1,
          a5,
          a4 >> 1);
        result = std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                   &v9[v17],
                   a2,
                   a3,
                   a4 - v16,
                   &v5[v17],
                   a4 - v16);
        if ( v16 )
        {
          v19 = v9;
          v20 = &v9[v17];
          if ( v18 == a2 )
          {
LABEL_36:
            if ( v19 == v18 )
              return result;
            v27 = &v9[8 * v16] - v19 - 8;
            v28 = (v27 >> 3) + 1;
            if ( v28 >= 4 )
            {
              v38 = v27 & 0xFFFFFFFFFFFFFFF8LL;
              if ( v5 >= &v19[v38 + 8] || v19 >= &v5[v38 + 8] )
              {
                v39 = 0;
                v29 = &v19[8 * (v28 & 0x3FFFFFFFFFFFFFFCLL)];
                v40 = v28 & 0x3FFFFFFFFFFFFFFCLL;
                do
                {
                  v41 = *&v19[v39];
                  v42 = *&v19[v39 + 16];
                  v43 = &v5[v39];
                  v40 -= 4;
                  v39 += 32;
                  *v43 = v41;
                  *(v43 + 1) = v42;
                }
                while ( v40 );
                v5 += (8 * v28) & 0xFFFFFFFFFFFFFFE0LL;
                if ( v28 == (v28 & 0x3FFFFFFFFFFFFFFCLL) )
                  return result;
              }
              else
              {
                v29 = v19;
              }
            }
            else
            {
              v29 = v19;
            }
            do
            {
              v44 = *v29;
              v29 += 8;
              *v5 = v44;
              v5 += 8;
            }
            while ( v18 != v29 );
            return result;
          }
          while ( 1 )
          {
            result = (*a3)(*v20, *v19);
            if ( (result & 0x80000000) != 0 )
            {
              v23 = *v20;
              v20 += 8;
              v21 = v23;
            }
            else
            {
              v22 = *v19;
              v19 += 8;
              v21 = v22;
            }
            *v5 = v21;
            v5 += 8;
            if ( v19 == v18 )
              break;
            if ( v20 == a2 )
              goto LABEL_36;
          }
        }
        else
        {
          v20 = &v9[v17];
        }
        if ( v20 == a2 )
          return result;
        v24 = a2 - v20 - 8;
        v25 = (v24 >> 3) + 1;
        if ( v25 >= 4 )
        {
          v30 = (v24 & 0xFFFFFFFFFFFFFFF8LL) + 8;
          if ( v5 >= &v20[v30] || v20 >= &v5[v30] )
          {
            v31 = 8 * (v25 & 0x3FFFFFFFFFFFFFFCLL);
            v32 = (v20 + 16);
            v26 = &v5[v31];
            v20 += v31;
            v33 = v5 + 16;
            v34 = v25 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v35 = *(v32 - 1);
              v36 = *v32;
              v34 -= 4;
              v32 += 2;
              *(v33 - 1) = v35;
              *v33 = v36;
              v33 += 2;
            }
            while ( v34 );
            if ( v25 == (v25 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v26 = v5;
          }
        }
        else
        {
          v26 = v5;
        }
        do
        {
          v37 = *v20;
          v20 += 8;
          *v26 = v37;
          v26 += 8;
        }
        while ( a2 != v20 );
        return result;
      }
      if ( result != a2 )
      {
        v11 = (result + 8);
        *a5 = *result;
        if ( (result + 8) != a2 )
        {
          v12 = 0;
          for ( i = a5; ; i += 8 )
          {
            result = (*a3)(*v11);
            if ( (result & 0x80000000) != 0 )
            {
              *(i + 1) = *i;
              if ( i == v5 )
              {
LABEL_17:
                v15 = v5;
              }
              else
              {
                v14 = 0;
                while ( 1 )
                {
                  v15 = &i[v14];
                  result = (*a3)(*v11, *&i[v14 - 8]);
                  if ( (result & 0x80000000) == 0 )
                    break;
                  v14 -= 8;
                  *v15 = *(v15 - 1);
                  if ( v12 == v14 )
                    goto LABEL_17;
                }
              }
              *v15 = *v11;
            }
            else
            {
              *(i + 1) = *v11;
            }
            if ( ++v11 == a2 )
              break;
            v12 -= 8;
          }
        }
      }
    }
  }
  return result;
}
// A4EFE4: using guessed type __int64 __fastcall std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000A25750) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<unsigned char *,scFileImpl_AAsset::scFileImpl_AAsset(char const*,int)::{lambda(void *)#1},std::allocator<unsigned char>>::__on_zero_shared(
        __int64 a1)
{
  return __munmap(*(a1 + 32), *(a1 + 40));
}

//----- (0000000000A258E8) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)5>()
{
  __abort();
}

//----- (0000000000A27F44) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<unsigned char *,scFileImpl_AAsset::scFileImpl_AAsset(char const*,int)::{lambda(void *)#1},std::allocator<unsigned char>>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A2CAB8) ----------------------------------------------------
__int64 __fastcall std::transform<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::insert_iterator<std::unordered_map<std::string,unsigned int>>,void nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>,std::unordered_map<std::string,unsigned int>,0>(nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer> const&,std::unordered_map<std::string,unsigned int> &)::{lambda(std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&)#1}>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // x21
  __int128 *v6; // x8
  unsigned int v7; // w28
  __int128 v8; // q0
  size_t v9; // x22
  const void *v10; // x23
  char *v11; // x24
  _QWORD *v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9
  _QWORD *v15; // t1
  __int128 v17; // [xsp+0h] [xbp-70h] BYREF
  void *v18; // [xsp+10h] [xbp-60h]
  unsigned int v19; // [xsp+18h] [xbp-58h]

  if ( a1 != a2 )
  {
    v5 = a1;
    while ( 2 )
    {
      v6 = (v5 + 4);
      switch ( *(v5 + 56) )
      {
        case 4:
          v7 = *(v5 + 64);
          goto LABEL_9;
        case 5:
        case 6:
          v7 = *(v5 + 16);
          goto LABEL_9;
        case 7:
          v7 = *(v5 + 8);
LABEL_9:
          v18 = 0;
          v17 = 0u;
          if ( (*v6 & 1) == 0 )
          {
            v8 = *v6;
            v18 = v5[6];
            v17 = v8;
            goto LABEL_18;
          }
          v9 = v5[5];
          if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_27:
            __abort();
          v10 = v5[6];
          if ( v9 >= 0x17 )
          {
            v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            *&v17 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *(&v17 + 1) = v9;
            v18 = v11;
          }
          else
          {
            v11 = &v17 + 1;
            LOBYTE(v17) = 2 * v9;
            if ( !v9 )
              goto LABEL_17;
          }
          __memcpy(v11, v10, v9);
LABEL_17:
          v11[v9] = 0;
LABEL_18:
          v19 = v7;
          std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,unsigned int>>(
            a3,
            &v17,
            &v17);
          if ( (v17 & 1) != 0 )
            ___ZdlPv(v18);
          v12 = v5[1];
          if ( v12 )
          {
            do
            {
              v5 = v12;
              v12 = *v12;
            }
            while ( v12 );
          }
          else
          {
            v13 = (v5 + 2);
            if ( *v5[2] == v5 )
            {
              v5 = v5[2];
            }
            else
            {
              do
              {
                v14 = *v13;
                v15 = *(*v13 + 16LL);
                v13 = *v13 + 16LL;
                v5 = v15;
              }
              while ( *v15 != v14 );
            }
          }
          if ( v5 != a2 )
            continue;
          return a3;
        default:
          goto LABEL_27;
      }
    }
  }
  return a3;
}

//----- (0000000000A2F29C) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000A378F8) ----------------------------------------------------
_QWORD *__usercall std::operator+<char>@<X0>(const char *a1@<X0>, unsigned __int8 *a2@<X1>, unsigned __int64 *a3@<X8>)
{
  size_t v6; // x0
  unsigned __int64 v7; // x26
  size_t v8; // x23
  unsigned __int64 v9; // x8
  size_t v10; // x22
  void *v11; // x24
  int v12; // w25
  unsigned __int64 v13; // x25
  void *v14; // x1

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v6 = __strlen(a1);
  v7 = *a2;
  if ( (v7 & 1) != 0 )
    v8 = *(a2 + 1);
  else
    v8 = v7 >> 1;
  v9 = v8 + v6;
  if ( v8 + v6 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v6;
  if ( v9 > 0x16 )
  {
    v13 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v13);
    a3[1] = v10;
    a3[2] = v11;
    *a3 = v13 | 1;
    v12 = v7 & 1;
    if ( !v10 )
      goto LABEL_10;
    goto LABEL_9;
  }
  *a3 = 2 * v6;
  v11 = a3 + 1;
  v12 = v7 & 1;
  if ( v6 )
LABEL_9:
    __memcpy(v11, a1, v10);
LABEL_10:
  *(v11 + v10) = 0;
  if ( v12 )
    v14 = *(a2 + 2);
  else
    v14 = a2 + 1;
  return std::string::append(a3, v14, v8);
}

//----- (0000000000A3BCA8) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                   v7,
                   a2,
                   a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                           v5,
                           v31,
                           a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                         v31 + 1,
                         a2,
                         a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000A3C3D4) ----------------------------------------------------
__int64 __fastcall std::distance<asio::ip::basic_resolver_iterator<asio::ip::tcp>>(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // x8
  std::__shared_weak_count *v3; // x19
  unsigned __int64 *v4; // x9
  unsigned __int64 v5; // x10
  std::__shared_weak_count *v6; // x20
  unsigned __int64 v7; // x22
  __int64 v8; // x9
  unsigned __int64 *v9; // x10
  unsigned __int64 v10; // x11
  unsigned __int64 v11; // x23
  __int64 v12; // x21
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9

  v2 = *a1;
  v3 = *(a1 + 8);
  if ( v3 )
  {
    v4 = (v3 + 8);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  v7 = *a2;
  v6 = a2[1];
  v8 = *(a1 + 16);
  if ( v6 )
  {
    v9 = (v6 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  if ( v2 | v7 )
  {
    v11 = a2[2];
    if ( !v7 )
    {
      v12 = 0;
      if ( v8 == v11 )
        goto LABEL_16;
      while ( 1 )
      {
        ++v12;
        if ( v8 + v12 == 0xCCCCCCCCCCCCCCCDLL * ((*(v2 + 8) - *v2) >> 4) )
          break;
        if ( !(v8 - v11 + v12) )
        {
LABEL_16:
          if ( !v2 )
            goto LABEL_35;
        }
      }
      if ( v3 )
      {
        v15 = (v3 + 8);
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v3 + 16LL))(v3);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
          v3 = 0;
          if ( v6 )
            goto LABEL_36;
          goto LABEL_40;
        }
        v3 = 0;
      }
LABEL_35:
      if ( !v6 )
        goto LABEL_40;
      goto LABEL_36;
    }
    if ( v8 != v11 || v2 != v7 )
    {
      v12 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          ++v8;
          ++v12;
          if ( v8 != 0xCCCCCCCCCCCCCCCDLL * ((*(v2 + 8) - *v2) >> 4) )
            break;
          if ( v3 )
          {
            v13 = (v3 + 8);
            do
              v14 = __ldaxr(v13);
            while ( __stlxr(v14 - 1, v13) );
            if ( !v14 )
            {
              (*(*v3 + 16LL))(v3);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
            }
            v3 = 0;
          }
          v8 = 0;
          v2 = 0;
          if ( !v11 )
            goto LABEL_20;
        }
        if ( v8 == v11 )
        {
LABEL_20:
          if ( v2 == v7 )
            goto LABEL_35;
        }
      }
    }
  }
  v12 = 0;
  if ( v6 )
  {
LABEL_36:
    v17 = (v6 + 8);
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
LABEL_40:
  if ( v3 )
  {
    v19 = (v3 + 8);
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  return v12;
}

//----- (0000000000A4EFE4) ----------------------------------------------------
unsigned __int64 __fastcall std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
        unsigned __int64 result,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64, __int64),
        unsigned __int64 a4,
        char *a5,
        __int64 a6)
{
  __int64 *v8; // x19
  __int64 v9; // x9
  __int64 *v11; // x23
  __int64 v12; // x24
  __int64 *v13; // x8
  __int64 v14; // x21
  __int64 v15; // x25
  char *v16; // x8
  __int64 v17; // x9
  __int64 v18; // x25
  char *v19; // x26
  unsigned __int64 v22; // x3
  __int64 v23; // x24
  char *v24; // x21
  char *v25; // x22
  char *v26; // x26
  __int64 *v27; // x27
  __int64 v28; // x8
  __int64 v29; // t1
  __int64 v30; // t1
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x9
  char *v33; // x8
  unsigned __int64 v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  __int64 *v37; // x8
  __int64 v38; // t1
  unsigned __int64 v39; // x8
  __int64 v40; // x11
  __int64 v41; // x13
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 *v44; // x14
  __int64 v45; // x11
  __int64 v46; // x13
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 *v49; // x14
  __int64 v50; // t1

  if ( a4 >= 2 )
  {
    v8 = result;
    if ( a4 == 2 )
    {
      result = (*a3)(*(a2 - 1), *result);
      if ( (result & 0x80000000) != 0 )
      {
        v9 = *v8;
        *v8 = *(a2 - 1);
        *(a2 - 1) = v9;
      }
      return result;
    }
    if ( a4 > 128 )
    {
      v18 = a4 >> 1;
      v19 = (result + 8 * (a4 >> 1));
      v22 = a4 >> 1;
      if ( a4 > a6 )
      {
        std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
          result,
          v19,
          a3,
          v22,
          a5,
          a6);
        v23 = a4 - v18;
        std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
          v19,
          a2,
          a3,
          v23,
          a5,
          a6);
        return std::__inplace_merge<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                 v8,
                 v19,
                 a2,
                 a3,
                 v18,
                 v23,
                 a5,
                 a6);
      }
      std::__stable_sort_move<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
        result,
        v19,
        a3,
        v22,
        a5);
      v24 = &a5[8 * v18];
      result = std::__stable_sort_move<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
                 &v8[a4 >> 1],
                 a2,
                 a3,
                 a4 - v18,
                 v24);
      v25 = &a5[8 * a4];
      v26 = a5;
      v27 = v24;
      if ( v24 == v25 )
      {
LABEL_25:
        if ( v26 == v24 )
          return result;
        v31 = &a5[8 * v18] - v26 - 8;
        v32 = (v31 >> 3) + 1;
        if ( v32 >= 4 )
        {
          v39 = v31 & 0xFFFFFFFFFFFFFFF8LL;
          if ( v8 >= &v26[v39 + 8] || v26 >= v8 + v39 + 8 )
          {
            v45 = 0;
            v33 = &v26[8 * (v32 & 0x3FFFFFFFFFFFFFFCLL)];
            v46 = v32 & 0x3FFFFFFFFFFFFFFCLL;
            do
            {
              v47 = *&v26[v45 * 8];
              v48 = *&v26[v45 * 8 + 16];
              v49 = &v8[v45];
              v46 -= 4;
              v45 += 4;
              *v49 = v47;
              *(v49 + 1) = v48;
            }
            while ( v46 );
            v8 = (v8 + ((8 * v32) & 0xFFFFFFFFFFFFFFE0LL));
            if ( v32 == (v32 & 0x3FFFFFFFFFFFFFFCLL) )
              return result;
          }
          else
          {
            v33 = v26;
          }
        }
        else
        {
          v33 = v26;
        }
        do
        {
          v50 = *v33;
          v33 += 8;
          *v8++ = v50;
        }
        while ( v24 != v33 );
        return result;
      }
      while ( 1 )
      {
        result = (*a3)(*v27, *v26);
        if ( (result & 0x80000000) != 0 )
        {
          v30 = *v27++;
          v28 = v30;
        }
        else
        {
          v29 = *v26;
          v26 += 8;
          v28 = v29;
        }
        *v8++ = v28;
        if ( v26 == v24 )
          break;
        if ( v27 == v25 )
          goto LABEL_25;
      }
      if ( v27 != v25 )
      {
        v34 = &a5[8 * a4] - v27 - 8;
        v35 = (v34 >> 3) + 1;
        if ( v35 > 3 && ((v36 = v34 & 0xFFFFFFFFFFFFFFF8LL, v8 >= (v27 + v36 + 8)) || v27 >= (v8 + v36 + 8)) )
        {
          v40 = 0;
          v37 = &v27[v35 & 0x3FFFFFFFFFFFFFFCLL];
          v41 = v35 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v42 = *&v27[v40];
            v43 = *&v27[v40 + 2];
            v44 = &v8[v40];
            v41 -= 4;
            v40 += 4;
            *v44 = v42;
            *(v44 + 1) = v43;
          }
          while ( v41 );
          v8 = (v8 + ((8 * v35) & 0xFFFFFFFFFFFFFFE0LL));
          if ( v35 == (v35 & 0x3FFFFFFFFFFFFFFCLL) )
            return result;
        }
        else
        {
          v37 = v27;
        }
        do
        {
          v38 = *v37++;
          *v8++ = v38;
        }
        while ( v25 != v37 );
      }
    }
    else if ( result != a2 )
    {
      v11 = (result + 8);
      if ( (result + 8) != a2 )
      {
        v12 = 0;
        do
        {
          v14 = *v11;
          v13 = v8;
          if ( v11 != v8 )
          {
            v15 = v12;
            do
            {
              result = (*a3)(v14, *(v8 + v15));
              if ( (result & 0x80000000) == 0 )
              {
                v13 = (v8 + v15 + 8);
                goto LABEL_10;
              }
              v16 = v8 + v15;
              v17 = *(v8 + v15);
              v15 -= 8;
              *(v16 + 1) = v17;
            }
            while ( v15 != -8 );
            v13 = v8;
          }
LABEL_10:
          ++v11;
          v12 += 8;
          *v13 = v14;
        }
        while ( v11 != a2 );
      }
    }
  }
  return result;
}

//----- (0000000000A4F8CC) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(LogicSkinData const*,LogicSkinData const*),LogicSkinData const**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (0000000000A507BC) ----------------------------------------------------
unsigned int *__usercall std::__copy_unaligned<std::vector<bool>,false>@<X0>(
        unsigned int *result@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X8>)
{
  unsigned __int64 *v4; // x11
  __int64 v5; // x12
  __int64 v6; // x10
  __int64 v7; // x9
  __int64 v8; // x14
  unsigned __int64 v9; // x11
  unsigned __int64 *v10; // x16
  unsigned __int64 v11; // x1
  unsigned __int64 v12; // x11
  unsigned __int64 v13; // x13
  char v14; // w3
  bool v15; // cf
  bool v16; // cc
  int v17; // w10
  unsigned __int64 v18; // x3
  unsigned __int64 v19; // x10
  unsigned __int64 v20; // x17
  unsigned __int64 v21; // x10
  char v22; // w15
  __int64 v23; // x14
  unsigned __int64 v24; // x1
  unsigned int v25; // w10
  unsigned __int64 *v26; // x15
  __int64 v27; // x12
  unsigned int v28; // w14
  __int64 v29; // x13
  __int64 v30; // x17
  __int64 *v31; // x1
  unsigned __int64 v32; // x11
  unsigned __int64 *v33; // x1
  unsigned __int64 v34; // x17
  __int64 v35; // x11
  unsigned __int64 v36; // x14
  __int64 v37; // x9
  unsigned __int64 v38; // x17
  unsigned __int64 *v39; // x12
  unsigned __int64 *v40; // x9

  v4 = *result;
  v5 = *(a2 + 8);
  v6 = result[2];
  v7 = v5 + 8LL * (*a2 - *result) - v6;
  if ( v7 <= 0 )
  {
    v25 = *(a3 + 8);
  }
  else
  {
    if ( v6 )
    {
      v8 = *(a3 + 8);
      v9 = *v4;
      v10 = *a3;
      if ( v7 >= (64 - v6) )
        v11 = (64 - v6);
      else
        v11 = v5 + 8LL * (*a2 - *result) - v6;
      v12 = (0xFFFFFFFFFFFFFFFFLL >> (64 - v6 - v11)) & (-1LL << v6) & v9;
      if ( v11 <= (64 - v8) )
        v13 = v11;
      else
        v13 = (64 - v8);
      v14 = v6 - v8;
      v15 = v8 >= v6;
      v17 = v8 - v6;
      v16 = v17 != 0 && v15;
      v18 = v12 >> v14;
      v19 = v12 << v17;
      v20 = (0xFFFFFFFFFFFFFFFFLL >> (64 - v8 - v13)) & (-1LL << v8);
      if ( v16 )
        v18 = v19;
      v21 = v13 + v8;
      v7 -= v11;
      v22 = v8 + v13;
      v23 = v11 - v13;
      v24 = v21 >> 3;
      v25 = v22 & 0x3F;
      v26 = (v10 + (v24 & 0x1FFFFFFFFFFFFFF8LL));
      *v10 = *v10 & ~v20 | v18;
      *a3 = v26;
      *(a3 + 8) = v25;
      if ( v23 >= 1 )
      {
        *v26 = (v12 >> (v13 + result[2])) | *v26 & ~(0xFFFFFFFFFFFFFFFFLL >> -v23);
        v25 = v23;
        *(a3 + 8) = v23;
      }
      v4 = (*result + 8LL);
      *result = v4;
    }
    else
    {
      v25 = *(a3 + 8);
    }
    v27 = v25;
    v28 = 64 - v25;
    v29 = -1LL << v25;
    if ( v7 >= 64 )
    {
      v30 = v7;
      do
      {
        v31 = *a3;
        v32 = *v4;
        v30 -= 64;
        *v31++ = **a3 & ~v29 | (v32 << v25);
        *a3 = v31;
        *v31 = *v31 & v29 | (v32 >> v28);
        v4 = (*result + 8LL);
        *result = v4;
      }
      while ( v30 > 63 );
      v7 &= 0x3Fu;
    }
    if ( v7 >= 1 )
    {
      v33 = *a3;
      v34 = *v4;
      result = v28;
      if ( v7 <= v28 )
        v35 = v7;
      else
        v35 = v28;
      v36 = v34 & (0xFFFFFFFFFFFFFFFFLL >> -v7);
      v37 = v7 - v35;
      v38 = v36 << v25;
      v25 = (v25 + v35) & 0x3F;
      v39 = (v33 + (((v35 + v27) >> 3) & 0x1FFFFFFFFFFFFFF8LL));
      *v33 = *v33 & ~((0xFFFFFFFFFFFFFFFFLL >> (result - v35)) & v29) | v38;
      *a3 = v39;
      *(a3 + 8) = v25;
      if ( v37 >= 1 )
      {
        *v39 = *v39 & ~(0xFFFFFFFFFFFFFFFFLL >> -v37) | (v36 >> v35);
        v25 = v37;
        *(a3 + 8) = v37;
      }
    }
  }
  v40 = *a3;
  *(a4 + 8) = v25;
  *a4 = v40;
  return result;
}

//----- (0000000000A529B4) ----------------------------------------------------
char *__fastcall std::__rotate<LatencyData **>(char *a1, char *a2, char *a3)
{
  char *v3; // x19
  char *v4; // x20
  signed __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x8
  signed __int64 v8; // x8
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x8
  char *v11; // x8
  char *v12; // x9
  __int64 v13; // x11
  __int64 v14; // x21
  bool v15; // zf
  size_t v16; // x2
  __int64 v17; // x20
  __int64 v18; // x21
  size_t v19; // x2
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x12
  char *v23; // x10
  __int64 v24; // x11
  __int64 v25; // t1
  char *v26; // x14
  char *v27; // x13
  char *v28; // x12
  __int64 v29; // x15
  __int64 v30; // x14
  bool v31; // vf
  char v32; // cc
  __int64 v33; // x14
  __int64 v35; // x9
  __int64 v36; // x12
  __int64 v37; // x13
  char *v38; // x14
  char *v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3

  v3 = a1;
  v4 = a3;
  if ( a1 + 8 == a2 )
  {
    v14 = *a1;
    v16 = a3 - a2;
    v15 = v4 == a2;
    v17 = (v4 - a2) >> 3;
    if ( !v15 )
      __memmove(a1, a2, v16);
    v3 += 8 * v17;
    *v3 = v14;
  }
  else if ( a2 + 8 == a3 )
  {
    v18 = *(a3 - 1);
    v19 = a3 - 8 - a1;
    if ( v4 - 8 != a1 )
    {
      v4 = a1 + 8;
      __memmove(a1 + 8, a1, v19);
    }
    *v3 = v18;
    return v4;
  }
  else
  {
    v5 = a2 - a1;
    v6 = (a2 - a1) >> 3;
    v7 = (a3 - a2) >> 3;
    if ( v6 == v7 )
    {
      if ( a1 != a2 )
      {
        v8 = v5 - 8;
        v9 = ((v5 - 8) >> 3) + 1;
        if ( v9 >= 4 && ((v10 = (v8 & 0xFFFFFFFFFFFFFFF8LL) + 8, &a2[v10] <= a1) || &a1[v10] <= a2) )
        {
          v35 = 8 * (v9 & 0x3FFFFFFFFFFFFFFCLL);
          v36 = 0;
          v11 = &a2[v35];
          v12 = &a1[v35];
          v37 = v9 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v38 = &a1[v36];
            v39 = &a2[v36];
            v40 = *&a2[v36];
            v41 = *&a2[v36 + 16];
            v42 = *&a1[v36];
            v43 = *&a1[v36 + 16];
            v37 -= 4;
            v36 += 32;
            *v38 = v40;
            *(v38 + 1) = v41;
            *v39 = v42;
            *(v39 + 1) = v43;
          }
          while ( v37 );
          if ( v9 == (v9 & 0x3FFFFFFFFFFFFFFCLL) )
            return a2;
        }
        else
        {
          v11 = a2;
          v12 = a1;
        }
        do
        {
          v13 = *v12;
          *v12 = *v11;
          v12 += 8;
          *v11 = v13;
          v11 += 8;
        }
        while ( a2 != v12 );
        return a2;
      }
    }
    else
    {
      v20 = (a3 - a2) >> 3;
      v21 = (a2 - a1) >> 3;
      do
      {
        v22 = v21;
        v21 = v20;
        v20 = v22 % v20;
      }
      while ( v20 );
      if ( v21 )
      {
        v23 = &a1[8 * v21];
        do
        {
          v25 = *(v23 - 1);
          v23 -= 8;
          v24 = v25;
          v26 = &v23[8 * v6];
          v27 = v23;
          do
          {
            v28 = v26;
            v29 = *v26;
            v30 = (a3 - v26) >> 3;
            v31 = __OFSUB__(v6, v30);
            v33 = v6 - v30;
            v32 = (v33 < 0) ^ v31;
            v26 = &a1[8 * v33];
            if ( v32 )
              v26 = &v28[8 * v6];
            *v27 = v29;
            v27 = v28;
          }
          while ( v26 != v23 );
          *v28 = v24;
        }
        while ( v23 != a1 );
      }
      return &a1[8 * v7];
    }
  }
  return v3;
}

//----- (0000000000A52B80) ----------------------------------------------------
void __noreturn std::__throw_bad_function_call()
{
  __abort();
}

//----- (0000000000A52C1C) ----------------------------------------------------
bool __fastcall std::__insertion_sort_incomplete<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64))
{
  __int64 v3; // x8
  _BOOL8 result; // x0
  __int64 v8; // x9
  char v9; // w22
  char v10; // w0
  __int64 v11; // x1
  __int64 *v12; // x23
  char v13; // w22
  char v14; // w0
  __int64 v15; // x1
  __int64 v16; // x8
  int8x16_t *v17; // x23
  _QWORD *v18; // x24
  __int64 v19; // x9
  int8x16_t v20; // q0
  int8x16_t v21; // q0
  __int64 v22; // x1
  __int64 v23; // x9
  int8x16_t v24; // q0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x24
  int v29; // w25
  _QWORD *v30; // x8
  __int64 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x26
  char *v34; // x8

  v3 = a2 - a1;
  result = 1;
  switch ( v3 )
  {
    case 0LL:
    case 1LL:
      return result;
    case 2LL:
      if ( ((*a3)(*(a2 - 1), *a1) & 1) == 0 )
        return 1;
      v8 = *a1;
      *a1 = *(a2 - 1);
      goto LABEL_24;
    case 3LL:
      v9 = (*a3)(a1[1], *a1);
      v10 = (*a3)(*(a2 - 1), a1[1]);
      if ( (v9 & 1) != 0 )
      {
        v11 = *a1;
        if ( (v10 & 1) != 0 )
        {
          *a1 = *(a2 - 1);
          *(a2 - 1) = v11;
          return 1;
        }
        *a1 = a1[1];
        a1[1] = v11;
        if ( ((*a3)(*(a2 - 1)) & 1) != 0 )
        {
          v8 = a1[1];
          a1[1] = *(a2 - 1);
LABEL_24:
          *(a2 - 1) = v8;
        }
      }
      else if ( (v10 & 1) != 0 )
      {
        v23 = a1[1];
        a1[1] = *(a2 - 1);
        *(a2 - 1) = v23;
        if ( ((*a3)(a1[1], *a1) & 1) != 0 )
        {
LABEL_18:
          *a1 = vextq_s8(*a1, *a1, 8u);
          return 1;
        }
      }
      return 1;
    case 4LL:
      std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(a1, a1 + 1, a1 + 2, a2 - 1, a3);
      return 1;
    case 5LL:
      v17 = (a1 + 2);
      v18 = a1 + 3;
      std::__sort4<bool (*&)(RankedHeroItem *,RankedHeroItem *),RankedHeroItem **>(a1, a1 + 1, a1 + 2, a1 + 3, a3);
      if ( ((*a3)(*(a2 - 1), a1[3]) & 1) != 0 )
      {
        v19 = *v18;
        *v18 = *(a2 - 1);
        *(a2 - 1) = v19;
        if ( ((*a3)(*v18, v17->n128_u64[0]) & 1) != 0 )
        {
          v20 = *v17;
          *v17 = vextq_s8(*v17, *v17, 8u);
          if ( ((*a3)(v20.n128_u64[1], a1[1]) & 1) != 0 )
          {
            v21 = *(a1 + 1);
            v22 = *a1;
            *(a1 + 1) = vextq_s8(v21, v21, 8u);
            if ( ((*a3)(v21.n128_u64[1], v22) & 1) != 0 )
              goto LABEL_18;
          }
        }
      }
      return 1;
    default:
      v12 = a1 + 2;
      v13 = (*a3)(a1[1], *a1);
      v14 = (*a3)(a1[2], a1[1]);
      if ( (v13 & 1) != 0 )
      {
        v15 = *a1;
        if ( (v14 & 1) != 0 )
        {
          v16 = a1[2];
          a1[2] = v15;
          *a1 = v16;
        }
        else
        {
          v26 = a1[2];
          *a1 = a1[1];
          a1[1] = v15;
          if ( ((*a3)(v26) & 1) != 0 )
            *(a1 + 1) = vextq_s8(*(a1 + 1), *(a1 + 1), 8u);
        }
      }
      else if ( (v14 & 1) != 0 )
      {
        v24 = *(a1 + 1);
        v25 = *a1;
        *(a1 + 1) = vextq_s8(v24, v24, 8u);
        if ( ((*a3)(v24.n128_u64[1], v25) & 1) != 0 )
          *a1 = vextq_s8(*a1, *a1, 8u);
      }
      v27 = a1 + 3;
      if ( a1 + 3 == a2 )
        return 1;
      v28 = 0;
      v29 = 0;
      break;
  }
  while ( 1 )
  {
    v31 = *v12;
    v12 = v27;
    if ( ((*a3)(*v27, v31) & 1) != 0 )
    {
      v32 = *v12;
      v33 = v28;
      do
      {
        v34 = a1 + v33;
        *(a1 + v33 + 24) = *(a1 + v33 + 16);
        if ( v33 == -16 )
        {
          v30 = a1;
          goto LABEL_30;
        }
        v33 -= 8;
      }
      while ( ((*a3)(v32, *(v34 + 1)) & 1) != 0 );
      v30 = (a1 + v33 + 24);
LABEL_30:
      ++v29;
      *v30 = v32;
      if ( v29 == 8 )
        return v12 + 1 == a2;
    }
    v27 = v12 + 1;
    v28 += 8;
    if ( v12 + 1 == a2 )
      return 1;
  }
}

//----- (0000000000A55260) ----------------------------------------------------
_QWORD *__usercall std::__copy_aligned<std::vector<bool>,true>@<X0>(
        _QWORD *result@<X0>,
        unsigned int a2@<W1>,
        __int64 a3@<X2>,
        unsigned int a4@<W3>,
        __int64 a5@<X4>,
        __int64 a6@<X8>)
{
  signed __int64 v6; // x23
  const void *v9; // x21
  unsigned __int64 *v10; // x12
  unsigned __int64 v11; // x13
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x9
  unsigned __int64 *v15; // x0
  unsigned __int64 *v16; // x8
  __int64 v17; // x25
  __int64 v18; // x9

  v6 = a4 - a2 + 8 * (a3 - result);
  if ( v6 <= 0 )
  {
    v16 = *a5;
  }
  else
  {
    v9 = result;
    if ( a2 )
    {
      v9 = result + 1;
      v10 = *a5;
      if ( v6 >= 64 - a2 )
        v11 = 64 - a2;
      else
        v11 = a4 - a2 + 8 * (a3 - result);
      *v10 = *v10 & ~((0xFFFFFFFFFFFFFFFFLL >> (64 - a2 - v11)) & (-1LL << a2))
           | *result & (0xFFFFFFFFFFFFFFFFLL >> (64 - a2 - v11)) & (-1LL << a2);
      v6 -= v11;
      v12 = v11 + *(a5 + 8);
      v13 = v12 + 63;
      if ( v12 >= 0 )
        v13 = v11 + *(a5 + 8);
      v14 = v13 >> 6;
      v15 = &v10[v14];
      *a5 = v15;
      *(a5 + 8) = v12 - (v14 << 6);
    }
    else
    {
      v15 = *a5;
    }
    if ( v6 >= 0 )
      v17 = v6;
    else
      v17 = v6 + 63;
    result = __memmove(v15, v9, 8 * (v17 >> 6));
    v18 = v6 - (v17 & 0xFFFFFFFFFFFFFFC0LL);
    v16 = (*a5 + 8 * (v17 >> 6));
    *a5 = v16;
    if ( v18 >= 1 )
    {
      *v16 = *v16 & ~(0xFFFFFFFFFFFFFFFFLL >> ((v17 & 0xC0u) - v6))
           | *(v9 + (v17 >> 6)) & (0xFFFFFFFFFFFFFFFFLL >> ((v17 & 0xC0u) - v6));
      *(a5 + 8) = v18;
    }
  }
  *a6 = v16;
  *(a6 + 8) = *(a5 + 8);
  return result;
}

//----- (0000000000A57A24) ----------------------------------------------------
void __noreturn std::__throw_regex_error<(std::regex_constants::error_type)12>()
{
  __abort();
}

//----- (0000000000A5A3D4) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        __int64 result,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v5; // x19
  unsigned __int64 *v6; // x22
  int8x16_t *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 *v11; // x23
  unsigned __int64 v12; // x8
  unsigned __int64 *v13; // x25
  __int64 *v14; // x26
  int v15; // w24
  unsigned __int64 v16; // x9
  __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x9
  char v20; // w24
  char v21; // w0
  unsigned __int64 v22; // x1
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x9
  int8x16_t *v26; // x26
  int8x16_t *v27; // x26
  unsigned __int64 v28; // t1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // t1
  __int64 *v31; // x21
  __int64 *v32; // x25
  unsigned __int64 v33; // t1
  unsigned __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x9
  bool v37; // w24
  int8x16_t *v38; // x24
  unsigned __int64 v39; // x9
  int8x16_t *i; // x25
  unsigned __int64 v41; // t1
  unsigned __int64 v42; // t1
  unsigned __int64 v43; // x9
  unsigned __int64 v44; // x9
  char v45; // w22
  unsigned __int64 v46; // x1
  int8x16_t *v47; // x23
  unsigned __int64 *v48; // x24
  unsigned __int64 v49; // x9
  int8x16_t v50; // q0
  int8x16_t v51; // q0
  unsigned __int64 v52; // x1
  unsigned __int64 v53; // x9

  v5 = result;
LABEL_2:
  v6 = &a2[-1].n128_u64[1];
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v9 = (a2 - v7) >> 3;
    v5 = v7;
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        return result;
      case 2LL:
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[0]);
        if ( (result & 1) != 0 )
        {
          v44 = v7->n128_u64[0];
          v7->n128_u64[0] = a2[-1].n128_u64[1];
          goto LABEL_88;
        }
        return result;
      case 3LL:
        v45 = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
        result = (*a3)(a2[-1].n128_u64[1], v7->n128_u64[1]);
        if ( (v45 & 1) != 0 )
        {
          v46 = v7->n128_u64[0];
          if ( (result & 1) != 0 )
          {
            v7->n128_u64[0] = a2[-1].n128_u64[1];
            a2[-1].n128_u64[1] = v46;
          }
          else
          {
            v7->n128_u64[0] = v7->n128_u64[1];
            v7->n128_u64[1] = v46;
            result = (*a3)(a2[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v44 = v7->n128_u64[1];
              v7->n128_u64[1] = a2[-1].n128_u64[1];
LABEL_88:
              a2[-1].n128_u64[1] = v44;
            }
          }
        }
        else if ( (result & 1) != 0 )
        {
          v53 = v7->n128_u64[1];
          v7->n128_u64[1] = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v53;
          result = (*a3)(v7->n128_u64[1], v7->n128_u64[0]);
          if ( (result & 1) != 0 )
            goto LABEL_85;
        }
        return result;
      case 4LL:
        return std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                 v7,
                 &v7->n128_u64[1],
                 v7[1].n128_u64,
                 &a2[-1].n128_u64[1],
                 a3);
      case 5LL:
        v47 = v7 + 1;
        v48 = &v5[1].n128_u64[1];
        std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
          v5,
          &v5->n128_u64[1],
          v5[1].n128_u64,
          &v5[1].n128_u64[1],
          a3);
        result = (*a3)(a2[-1].n128_u64[1], v5[1].n128_u64[1]);
        if ( (result & 1) != 0 )
        {
          v49 = *v48;
          *v48 = a2[-1].n128_u64[1];
          a2[-1].n128_u64[1] = v49;
          result = (*a3)(*v48, v47->n128_u64[0]);
          if ( (result & 1) != 0 )
          {
            v50 = *v47;
            *v47 = vextq_s8(*v47, *v47, 8u);
            result = (*a3)(v50.n128_u64[1], v5->n128_u64[1]);
            if ( (result & 1) != 0 )
            {
              v51 = *(v5 + 8);
              v52 = v5->n128_u64[0];
              *(v5 + 8) = vextq_s8(v51, v51, 8u);
              result = (*a3)(v51.n128_u64[1], v52);
              if ( (result & 1) != 0 )
LABEL_85:
                *v5 = vextq_s8(*v5, *v5, 8u);
            }
          }
        }
        return result;
      default:
        if ( v8 <= 247 )
          return std::__insertion_sort_3<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                   v7,
                   a2,
                   a3);
        if ( v9 >= 0 )
          v10 = (a2 - v7) >> 3;
        else
          v10 = v9 + 1;
        v11 = (v7 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL));
        if ( v8 >= 7993 )
        {
          v12 = (2 * (v9 + (v9 < 0 ? 3uLL : 0))) & 0xFFFFFFFFFFFFFFF8LL;
          v13 = (v5->n128_u64 + v12);
          v14 = (v11 + v12);
          v15 = std::__sort4<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                  v5,
                  (v5->n128_u64 + v12),
                  (v5->n128_u64 + ((4 * v10) & 0xFFFFFFFFFFFFFFF8LL)),
                  (v11 + v12),
                  a3);
          if ( ((*a3)(*v6, *v14) & 1) != 0 )
          {
            v16 = *v14;
            *v14 = *v6;
            *v6 = v16;
            if ( ((*a3)(*v14, *v11) & 1) != 0 )
            {
              v17 = *v11;
              *v11 = *v14;
              *v14 = v17;
              if ( ((*a3)(*v11, *v13) & 1) != 0 )
              {
                v18 = *v13;
                *v13 = *v11;
                *v11 = v18;
                if ( ((*a3)(*v13, v5->n128_u64[0]) & 1) != 0 )
                {
                  v19 = v5->n128_u64[0];
                  v15 += 4;
                  v5->n128_u64[0] = *v13;
                  *v13 = v19;
                }
                else
                {
                  v15 += 3;
                }
              }
              else
              {
                v15 += 2;
              }
            }
            else
            {
              ++v15;
            }
          }
          goto LABEL_28;
        }
        v20 = (*a3)(*v11, v5->n128_u64[0]);
        v21 = (*a3)(*v6, *v11);
        if ( (v20 & 1) != 0 )
        {
          v22 = v5->n128_u64[0];
          if ( (v21 & 1) != 0 )
          {
            v15 = 1;
            v5->n128_u64[0] = *v6;
            *v6 = v22;
            goto LABEL_28;
          }
          v5->n128_u64[0] = *v11;
          *v11 = v22;
          if ( ((*a3)(*v6) & 1) != 0 )
          {
            v25 = *v11;
            *v11 = *v6;
            *v6 = v25;
            goto LABEL_23;
          }
        }
        else
        {
          if ( (v21 & 1) == 0 )
          {
            v15 = 0;
            goto LABEL_28;
          }
          v23 = *v11;
          *v11 = *v6;
          *v6 = v23;
          if ( ((*a3)(*v11, v5->n128_u64[0]) & 1) != 0 )
          {
            v24 = v5->n128_u64[0];
            v5->n128_u64[0] = *v11;
            *v11 = v24;
LABEL_23:
            v15 = 2;
            goto LABEL_28;
          }
        }
        v15 = 1;
LABEL_28:
        if ( ((*a3)(v5->n128_u64[0], *v11) & 1) != 0 )
        {
          v26 = (a2 - 8);
          goto LABEL_34;
        }
        v27 = a2 - 1;
        while ( v5 != v27 )
        {
          v28 = v27->n128_u64[0];
          v27 = (v27 - 8);
          if ( ((*a3)(v28, *v11) & 1) != 0 )
          {
            v29 = v5->n128_u64[0];
            v30 = v27->n128_u64[1];
            v26 = &v27->n128_i8[8];
            ++v15;
            v5->n128_u64[0] = v30;
            v26->n128_u64[0] = v29;
LABEL_34:
            v31 = &v5->n128_i64[1];
            if ( &v5->n128_i8[8] < v26 )
            {
              while ( 1 )
              {
                v32 = v31 - 1;
                do
                {
                  v33 = v32[1];
                  ++v32;
                }
                while ( ((*a3)(v33, *v11) & 1) != 0 );
                v31 = v32 + 1;
                do
                {
                  v34 = v26[-1].n128_u64[1];
                  v26 = (v26 - 8);
                }
                while ( ((*a3)(v34, *v11) & 1) == 0 );
                if ( v32 > v26 )
                  break;
                v35 = *v32;
                ++v15;
                *v32 = v26->n128_u64[0];
                v26->n128_u64[0] = v35;
                if ( v11 == v32 )
                  v11 = v26;
              }
              v31 = v32;
            }
            if ( v31 != v11 && ((*a3)(*v11, *v31) & 1) != 0 )
            {
              v36 = *v31;
              ++v15;
              *v31 = *v11;
              *v11 = v36;
            }
            if ( v15 )
            {
LABEL_50:
              if ( v31 - v5 < a2 - v31 )
              {
                result = std::__sort<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                           v5,
                           v31,
                           a3);
                v7 = (v31 + 1);
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                         v31 + 1,
                         a2,
                         a3);
              a2 = v31;
              goto LABEL_2;
            }
            v7 = (v31 + 1);
            v37 = std::__insertion_sort_incomplete<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                    v5,
                    v31,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
                       v31 + 1,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v37 )
                goto LABEL_3;
              goto LABEL_50;
            }
            a2 = v31;
            if ( !v37 )
              goto LABEL_2;
            return result;
          }
        }
        v38 = &v5->n128_i8[8];
        result = (*a3)(v5->n128_u64[0], *v6);
        if ( (result & 1) == 0 )
        {
          if ( v38 == v6 )
            return result;
          v38 = v5 + 1;
          while ( 1 )
          {
            result = (*a3)(v5->n128_u64[0], v38[-1].n128_u64[1]);
            if ( (result & 1) != 0 )
              break;
            v38 = (v38 + 8);
            if ( a2 == v38 )
              return result;
          }
          v39 = v38[-1].n128_u64[1];
          v38[-1].n128_u64[1] = *v6;
          *v6 = v39;
        }
        if ( v38 != v6 )
        {
          for ( i = (a2 - 8); ; i->n128_u64[0] = v43 )
          {
            v7 = (v38 - 8);
            do
            {
              v41 = v7->n128_u64[1];
              v7 = (v7 + 8);
            }
            while ( ((*a3)(v5->n128_u64[0], v41) & 1) == 0 );
            v38 = &v7->n128_i8[8];
            do
            {
              v42 = i[-1].n128_u64[1];
              i = (i - 8);
              result = (*a3)(v5->n128_u64[0], v42);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v43 = v7->n128_u64[0];
            v7->n128_u64[0] = i->n128_u64[0];
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000A60F54) ----------------------------------------------------
void __fastcall std::swap<TextLinkButton>(__int64 a1, __int64 a2)
{
  __int128 v4; // q0
  __int128 v5; // q0
  __int128 v6; // q0
  int v7[4]; // [xsp+0h] [xbp-B0h] BYREF
  int v8[4]; // [xsp+10h] [xbp-A0h] BYREF
  int v9[4]; // [xsp+20h] [xbp-90h] BYREF
  int v10[4]; // [xsp+30h] [xbp-80h] BYREF
  __int128 v11; // [xsp+40h] [xbp-70h]
  char v12; // [xsp+50h] [xbp-60h]
  __int64 v13; // [xsp+58h] [xbp-58h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, a1);
  String::String(v8, a1 + 16);
  String::String(v9, a1 + 32);
  String::String(v10, a1 + 48);
  v4 = *(a1 + 64);
  v12 = *(a1 + 80);
  v11 = v4;
  String::operator=(a1, a2);
  String::operator=((a1 + 16), (a2 + 16));
  String::operator=((a1 + 32), (a2 + 32));
  String::operator=((a1 + 48), (a2 + 48));
  v5 = *(a2 + 64);
  *(a1 + 80) = *(a2 + 80);
  *(a1 + 64) = v5;
  String::operator=(a2, v7);
  String::operator=((a2 + 16), v8);
  String::operator=((a2 + 32), v9);
  String::operator=((a2 + 48), v10);
  v6 = v11;
  *(a2 + 80) = v12;
  *(a2 + 64) = v6;
  String::~String(v10);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
}

//----- (0000000000A621A0) ----------------------------------------------------
__int64 __fastcall std::__insertion_sort_3<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
        int8x16_t *a1,
        int8x16_t *a2,
        __int64 (__fastcall **a3)(unsigned __int64, unsigned __int64))
{
  int8x16_t *v6; // x23
  char v7; // w22
  __int64 result; // x0
  unsigned __int64 v9; // x1
  unsigned __int64 v10; // x8
  int8x16_t v11; // q0
  unsigned __int64 v12; // x1
  unsigned __int64 v13; // x0
  unsigned __int64 *v14; // x8
  __int64 v15; // x24
  int8x16_t *v16; // x8
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x22
  __int64 v19; // x25

  v6 = a1 + 1;
  v7 = (*a3)(a1->n128_u64[1], a1->n128_u64[0]);
  result = (*a3)(a1[1].n128_u64[0], a1->n128_u64[1]);
  if ( (v7 & 1) != 0 )
  {
    v9 = a1->n128_u64[0];
    if ( (result & 1) != 0 )
    {
      v10 = a1[1].n128_u64[0];
      a1[1].n128_u64[0] = v9;
      a1->n128_u64[0] = v10;
    }
    else
    {
      v13 = a1[1].n128_u64[0];
      a1->n128_u64[0] = a1->n128_u64[1];
      a1->n128_u64[1] = v9;
      result = (*a3)(v13);
      if ( (result & 1) != 0 )
        *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 8u);
    }
  }
  else if ( (result & 1) != 0 )
  {
    v11 = *(a1 + 8);
    v12 = a1->n128_u64[0];
    *(a1 + 8) = vextq_s8(v11, v11, 8u);
    result = (*a3)(v11.n128_u64[1], v12);
    if ( (result & 1) != 0 )
      *a1 = vextq_s8(*a1, *a1, 8u);
  }
  v14 = &a1[1].n128_u64[1];
  if ( &a1[1].n128_i8[8] != a2 )
  {
    v15 = 0;
    do
    {
      v17 = v6->n128_u64[0];
      v6 = v14;
      result = (*a3)(*v14, v17);
      if ( (result & 1) != 0 )
      {
        v18 = v6->n128_u64[0];
        v19 = v15;
        do
        {
          *(&a1[1].n128_u64[1] + v19) = *(a1[1].n128_u64 + v19);
          if ( v19 == -16 )
          {
            v16 = a1;
            goto LABEL_12;
          }
          result = (*a3)(v18, *(&a1->n128_u64[1] + v19));
          v19 -= 8;
        }
        while ( (result & 1) != 0 );
        v16 = (a1 + v19 + 24);
LABEL_12:
        v16->n128_u64[0] = v18;
      }
      v14 = &v6->n128_u64[1];
      v15 += 8;
    }
    while ( &v6->n128_i8[8] != a2 );
  }
  return result;
}

//----- (0000000000A627D0) ----------------------------------------------------
__int64 __fastcall std::equal<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::__equal_to<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // x20
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x12
  unsigned __int64 v8; // x8
  size_t v9; // x2
  __int64 v10; // x13
  const void *v11; // x0
  unsigned __int8 *v12; // x1
  unsigned __int8 *v13; // x9
  _QWORD *v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9
  _QWORD *v17; // t1
  _QWORD *v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9
  _QWORD *v21; // t1

  if ( a1 == a2 )
    return 1;
  v4 = a1;
  while ( 1 )
  {
    v6 = *(v4 + 32);
    v7 = *(a3 + 32);
    v8 = v6 >> 1;
    v9 = (v6 & 1) != 0 ? v4[5] : v6 >> 1;
    v10 = (v7 & 1) != 0 ? a3[5] : v7 >> 1;
    if ( v9 != v10 )
      return 0;
    if ( (v6 & 1) != 0 )
      v11 = v4[6];
    else
      v11 = v4 + 33;
    if ( (v7 & 1) != 0 )
      v12 = a3[6];
    else
      v12 = a3 + 33;
    if ( (v6 & 1) != 0 )
    {
      if ( v9 && __memcmp(v11, v12, v9) )
        return 0;
    }
    else if ( v9 )
    {
      v13 = v4 + 33;
      while ( *v13 == *v12 )
      {
        --v8;
        ++v13;
        ++v12;
        if ( !v8 )
          goto LABEL_24;
      }
      return 0;
    }
LABEL_24:
    if ( (nlohmann::operator==(v4 + 7, a3 + 7) & 1) == 0 )
      return 0;
    v14 = v4[1];
    if ( v14 )
    {
      do
      {
        v4 = v14;
        v14 = *v14;
      }
      while ( v14 );
      goto LABEL_30;
    }
    v15 = (v4 + 2);
    if ( *v4[2] == v4 )
    {
      v4 = v4[2];
      v18 = a3[1];
      if ( !v18 )
        goto LABEL_34;
      do
      {
LABEL_31:
        a3 = v18;
        v18 = *v18;
      }
      while ( v18 );
LABEL_36:
      if ( v4 == a2 )
        return 1;
    }
    else
    {
      do
      {
        v16 = *v15;
        v17 = *(*v15 + 16LL);
        v15 = *v15 + 16LL;
        v4 = v17;
      }
      while ( *v17 != v16 );
LABEL_30:
      v18 = a3[1];
      if ( v18 )
        goto LABEL_31;
LABEL_34:
      v19 = (a3 + 2);
      if ( *a3[2] != a3 )
      {
        do
        {
          v20 = *v19;
          v21 = *(*v19 + 16LL);
          v19 = *v19 + 16LL;
          a3 = v21;
        }
        while ( *v21 != v20 );
        goto LABEL_36;
      }
      a3 = a3[2];
      if ( v4 == a2 )
        return 1;
    }
  }
}
// 9B40AC: using guessed type __int64 __fastcall nlohmann::operator==(_QWORD, _QWORD);

//----- (0000000000A66640) ----------------------------------------------------
unsigned __int64 __fastcall std::__buffered_inplace_merge<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
        unsigned __int64 result,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 (__fastcall **a4)(__int64, _QWORD),
        __int64 a5,
        __int64 a6,
        char *a7)
{
  char *v7; // x19
  __int64 *v10; // x21
  __int64 *v11; // x20
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9
  __int64 *v14; // x8
  char *v15; // x24
  unsigned __int64 v16; // x8
  bool v17; // cc
  __int64 v18; // x12
  _OWORD *v19; // x11
  __int128 *v20; // x12
  __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x23
  char *v26; // x25
  __int64 v27; // x8
  __int64 v28; // t1
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x9
  char *v31; // x24
  __int64 *v32; // x8
  unsigned __int64 v33; // x8
  __int64 v34; // x8
  __int128 *v35; // x11
  _OWORD *v36; // x12
  __int64 v37; // x13
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  __int64 (__fastcall *v41)(__int64, _QWORD); // x22
  __int64 v42; // x8
  __int64 v43; // t1
  __int64 v44; // t1
  unsigned __int64 v45; // x8

  v7 = a7;
  v10 = a2;
  v11 = result;
  if ( a5 <= a6 )
  {
    if ( result != a2 )
    {
      v29 = a2 - result - 8;
      v30 = (v29 >> 3) + 1;
      v31 = a7;
      v32 = result;
      if ( v30 <= 3 )
        goto LABEL_41;
      v33 = (v29 & 0xFFFFFFFFFFFFFFF8LL) + 8;
      if ( result + v33 > a7 )
      {
        v17 = &a7[v33] > result;
        v31 = a7;
        v32 = result;
        if ( v17 )
          goto LABEL_41;
      }
      v34 = 8 * (v30 & 0x3FFFFFFFFFFFFFFCLL);
      v35 = (result + 16);
      v31 = &a7[v34];
      v32 = (result + v34);
      v36 = a7 + 16;
      v37 = v30 & 0x3FFFFFFFFFFFFFFCLL;
      do
      {
        v38 = *(v35 - 1);
        v39 = *v35;
        v37 -= 4;
        v35 += 2;
        *(v36 - 1) = v38;
        *v36 = v39;
        v36 += 2;
      }
      while ( v37 );
      if ( v30 != (v30 & 0x3FFFFFFFFFFFFFFCLL) )
      {
LABEL_41:
        do
        {
          v40 = *v32++;
          *v31 = v40;
          v31 += 8;
        }
        while ( a2 != v32 );
      }
      if ( v31 != a7 )
      {
        v41 = *a4;
        if ( a2 == a3 )
        {
LABEL_37:
          if ( v31 != v7 )
            return __memmove(v11, v7, v31 - v7);
        }
        else
        {
          while ( 1 )
          {
            result = v41(*v10, *v7);
            if ( (result & 0x80000000) != 0 )
            {
              v44 = *v10++;
              v42 = v44;
            }
            else
            {
              v43 = *v7;
              v7 += 8;
              v42 = v43;
            }
            *v11++ = v42;
            if ( v7 == v31 )
              break;
            if ( v10 == a3 )
              goto LABEL_37;
          }
        }
      }
    }
  }
  else if ( a2 != a3 )
  {
    v12 = a3 - a2 - 8;
    v13 = (v12 >> 3) + 1;
    v14 = a2;
    v15 = a7;
    if ( v13 <= 3 )
      goto LABEL_42;
    v16 = (v12 & 0xFFFFFFFFFFFFFFF8LL) + 8;
    if ( a2 + v16 > a7 )
    {
      v17 = &a7[v16] > a2;
      v14 = a2;
      v15 = a7;
      if ( v17 )
        goto LABEL_42;
    }
    v18 = 8 * (v13 & 0x3FFFFFFFFFFFFFFCLL);
    v19 = a7 + 16;
    v14 = (a2 + v18);
    v15 = &a7[v18];
    v20 = (a2 + 16);
    v21 = v13 & 0x3FFFFFFFFFFFFFFCLL;
    do
    {
      v22 = *(v20 - 1);
      v23 = *v20;
      v21 -= 4;
      v20 += 2;
      *(v19 - 1) = v22;
      *v19 = v23;
      v19 += 2;
    }
    while ( v21 );
    if ( v13 != (v13 & 0x3FFFFFFFFFFFFFFCLL) )
    {
LABEL_42:
      do
      {
        v24 = *v14++;
        *v15 = v24;
        v15 += 8;
      }
      while ( a3 != v14 );
    }
    if ( v15 != a7 )
    {
      v25 = a3 - 1;
      v26 = v15;
      if ( a2 == result )
      {
LABEL_34:
        v45 = 0;
        do
        {
          v25[v45 / 8] = *&v15[v45 - 8];
          v45 -= 8LL;
        }
        while ( v7 - v15 != v45 );
      }
      else
      {
        while ( 1 )
        {
          v28 = *(v15 - 1);
          v15 -= 8;
          result = (*a4)(v28, *(v10 - 1));
          if ( (result & 0x80000000) != 0 )
          {
            v27 = *--v10;
            v15 = v26;
          }
          else
          {
            v27 = *v15;
            v26 = v15;
          }
          *v25-- = v27;
          if ( v26 == v7 )
            break;
          if ( v10 == v11 )
            goto LABEL_34;
        }
      }
    }
  }
  return result;
}

//----- (0000000000A682E4) ----------------------------------------------------
__int64 __fastcall std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        __int64 result,
        __int128 *a2,
        __int64 (__fastcall **a3)(__int128 *, __int128 *))
{
  __int128 *v5; // x19
  __int128 *v6; // x21
  __int128 *v7; // x23
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  __int128 *v10; // x23
  unsigned __int64 v11; // x8
  __int128 *v12; // x25
  __int128 *v13; // x26
  int v14; // w24
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q3
  __int128 v18; // q1
  __int128 v19; // q2
  __int128 v20; // q3
  __int128 v21; // q1
  __int128 v22; // q2
  __int128 v23; // q3
  __int128 v24; // q1
  __int128 v25; // q2
  __int128 v26; // q3
  char v27; // w24
  char v28; // w0
  __int128 v29; // q1
  __int128 v30; // q2
  __int128 v31; // q3
  __int128 v32; // q1
  __int128 v33; // q2
  __int128 v34; // q3
  __int128 v35; // q1
  __int128 v36; // q2
  __int128 v37; // q3
  __int128 v38; // q1
  __int128 v39; // q2
  __int128 v40; // q3
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3
  __int128 *v44; // x26
  __int128 *v45; // x25
  char v46; // w0
  __int128 v47; // q1
  __int128 v48; // q2
  __int128 v49; // q3
  __int128 *v50; // x25
  __int128 *v51; // x27
  __int128 v52; // q1
  __int128 v53; // q2
  __int128 v54; // q3
  __int128 v55; // q1
  __int128 v56; // q2
  __int128 v57; // q3
  bool v58; // w24
  __int128 *v59; // x25
  __int128 v60; // q1
  __int128 v61; // q2
  __int128 v62; // q3
  __int128 *i; // x24
  __int128 v64; // q1
  __int128 v65; // q2
  __int128 v66; // q3
  __int128 v67; // q1
  __int128 v68; // q2
  __int128 v69; // q3
  __int128 v70; // q0
  __int128 *v71; // x22
  char v72; // w23
  __int128 v73; // q1
  __int128 v74; // q2
  __int128 v75; // q3
  __int128 *v76; // x22
  __int128 *v77; // x23
  __int128 *v78; // x24
  __int128 v79; // q1
  __int128 v80; // q2
  __int128 v81; // q3
  __int128 v82; // q1
  __int128 v83; // q2
  __int128 v84; // q3
  __int128 v85; // q1
  __int128 v86; // q2
  __int128 v87; // q3
  __int128 v88; // q1
  __int128 v89; // q2
  __int128 v90; // q3
  __int128 v91; // q1
  __int128 v92; // q2
  __int128 v93; // q3
  __int128 v94; // q1
  __int128 v95; // q2
  __int128 v96; // q3
  __int128 v97; // q1
  __int128 v98; // q2
  __int128 v99; // q3
  __int128 v100; // q1
  __int128 v101; // q2
  __int128 v102; // q3
  __int128 v103; // [xsp+10h] [xbp-7E0h]
  __int128 v104; // [xsp+20h] [xbp-7D0h]
  __int128 v105; // [xsp+30h] [xbp-7C0h]
  __int128 v106; // [xsp+40h] [xbp-7B0h]
  __int128 v107; // [xsp+50h] [xbp-7A0h]
  __int128 v108; // [xsp+60h] [xbp-790h]
  __int128 v109; // [xsp+70h] [xbp-780h]
  __int128 v110; // [xsp+80h] [xbp-770h]
  __int128 v111; // [xsp+90h] [xbp-760h]
  __int128 v112; // [xsp+A0h] [xbp-750h]
  __int128 v113; // [xsp+B0h] [xbp-740h]
  __int128 v114; // [xsp+C0h] [xbp-730h]
  __int128 v115; // [xsp+D0h] [xbp-720h]
  __int128 v116; // [xsp+E0h] [xbp-710h]
  __int128 v117; // [xsp+F0h] [xbp-700h]
  __int128 v118; // [xsp+100h] [xbp-6F0h]
  __int128 v119; // [xsp+110h] [xbp-6E0h]
  __int128 v120; // [xsp+120h] [xbp-6D0h]
  __int128 v121; // [xsp+130h] [xbp-6C0h]
  __int128 v122; // [xsp+140h] [xbp-6B0h]
  __int128 v123; // [xsp+150h] [xbp-6A0h]
  __int128 v124; // [xsp+160h] [xbp-690h]
  __int128 v125; // [xsp+170h] [xbp-680h]
  __int128 v126; // [xsp+180h] [xbp-670h]
  __int128 v127; // [xsp+190h] [xbp-660h]
  __int128 v128; // [xsp+1A0h] [xbp-650h]
  __int128 v129; // [xsp+1B0h] [xbp-640h]
  __int128 v130; // [xsp+1C0h] [xbp-630h]
  __int128 v131; // [xsp+1D0h] [xbp-620h]
  __int128 v132; // [xsp+1E0h] [xbp-610h]
  __int128 v133; // [xsp+1F0h] [xbp-600h]
  __int128 v134; // [xsp+200h] [xbp-5F0h]
  __int128 v135; // [xsp+210h] [xbp-5E0h]
  __int128 v136; // [xsp+220h] [xbp-5D0h]
  __int128 v137; // [xsp+230h] [xbp-5C0h]
  __int128 v138; // [xsp+240h] [xbp-5B0h]
  __int128 v139; // [xsp+250h] [xbp-5A0h]
  __int128 v140; // [xsp+260h] [xbp-590h]
  __int128 v141; // [xsp+270h] [xbp-580h]
  __int128 v142; // [xsp+280h] [xbp-570h]
  __int128 v143; // [xsp+290h] [xbp-560h]
  __int128 v144; // [xsp+2A0h] [xbp-550h]
  __int128 v145; // [xsp+2B0h] [xbp-540h]
  __int128 v146; // [xsp+2C0h] [xbp-530h]
  __int128 v147; // [xsp+2D0h] [xbp-520h]
  __int128 v148; // [xsp+2E0h] [xbp-510h]
  __int128 v149; // [xsp+2F0h] [xbp-500h]
  __int128 v150; // [xsp+300h] [xbp-4F0h]
  __int128 v151; // [xsp+310h] [xbp-4E0h]
  __int128 v152; // [xsp+320h] [xbp-4D0h]
  __int128 v153; // [xsp+330h] [xbp-4C0h]
  __int128 v154; // [xsp+340h] [xbp-4B0h]
  __int128 v155; // [xsp+350h] [xbp-4A0h]
  __int128 v156; // [xsp+360h] [xbp-490h]
  __int128 v157; // [xsp+370h] [xbp-480h]
  __int128 v158; // [xsp+380h] [xbp-470h]
  __int128 v159; // [xsp+390h] [xbp-460h]
  __int128 v160; // [xsp+3A0h] [xbp-450h]
  __int128 v161; // [xsp+3B0h] [xbp-440h]
  __int128 v162; // [xsp+3C0h] [xbp-430h]
  __int128 v163; // [xsp+3D0h] [xbp-420h]
  __int128 v164; // [xsp+3E0h] [xbp-410h]
  __int128 v165; // [xsp+3F0h] [xbp-400h]
  __int128 v166; // [xsp+400h] [xbp-3F0h]
  __int128 v167; // [xsp+410h] [xbp-3E0h]
  __int128 v168; // [xsp+420h] [xbp-3D0h]
  __int128 v169; // [xsp+430h] [xbp-3C0h]
  __int128 v170; // [xsp+440h] [xbp-3B0h]
  __int128 v171; // [xsp+450h] [xbp-3A0h]
  __int128 v172; // [xsp+460h] [xbp-390h]
  __int128 v173; // [xsp+470h] [xbp-380h]
  __int128 v174; // [xsp+480h] [xbp-370h]
  __int128 v175; // [xsp+490h] [xbp-360h]
  __int128 v176; // [xsp+4A0h] [xbp-350h]
  __int128 v177; // [xsp+4B0h] [xbp-340h]
  __int128 v178; // [xsp+4C0h] [xbp-330h]
  __int128 v179; // [xsp+4D0h] [xbp-320h]
  __int128 v180; // [xsp+4E0h] [xbp-310h]
  __int128 v181; // [xsp+4F0h] [xbp-300h]
  __int128 v182; // [xsp+500h] [xbp-2F0h]
  __int128 v183; // [xsp+510h] [xbp-2E0h]
  __int128 v184; // [xsp+520h] [xbp-2D0h]
  __int128 v185; // [xsp+530h] [xbp-2C0h]
  __int128 v186; // [xsp+540h] [xbp-2B0h]
  __int128 v187; // [xsp+550h] [xbp-2A0h]
  __int128 v188; // [xsp+560h] [xbp-290h]
  __int128 v189; // [xsp+570h] [xbp-280h]
  __int128 v190; // [xsp+580h] [xbp-270h]
  __int128 v191; // [xsp+590h] [xbp-260h]
  __int128 v192; // [xsp+5A0h] [xbp-250h]
  __int128 v193; // [xsp+5B0h] [xbp-240h]
  __int128 v194; // [xsp+5C0h] [xbp-230h]
  __int128 v195; // [xsp+5D0h] [xbp-220h]
  __int128 v196; // [xsp+5E0h] [xbp-210h]
  __int128 v197; // [xsp+5F0h] [xbp-200h]
  __int128 v198; // [xsp+600h] [xbp-1F0h]
  __int128 v199; // [xsp+610h] [xbp-1E0h]
  __int128 v200; // [xsp+620h] [xbp-1D0h]
  __int128 v201; // [xsp+630h] [xbp-1C0h]
  __int128 v202; // [xsp+640h] [xbp-1B0h]
  __int128 v203; // [xsp+650h] [xbp-1A0h]
  __int128 v204; // [xsp+660h] [xbp-190h]
  __int128 v205; // [xsp+670h] [xbp-180h]
  __int128 v206; // [xsp+680h] [xbp-170h]
  __int128 v207; // [xsp+690h] [xbp-160h]
  __int128 v208; // [xsp+6A0h] [xbp-150h]
  __int128 v209; // [xsp+6B0h] [xbp-140h]
  __int128 v210; // [xsp+6C0h] [xbp-130h]
  __int128 v211; // [xsp+6D0h] [xbp-120h]
  __int128 v212; // [xsp+6E0h] [xbp-110h]
  __int128 v213; // [xsp+6F0h] [xbp-100h]
  __int128 v214; // [xsp+700h] [xbp-F0h]
  __int128 v215; // [xsp+710h] [xbp-E0h]
  __int128 v216; // [xsp+720h] [xbp-D0h]
  __int128 v217; // [xsp+730h] [xbp-C0h]
  __int128 v218; // [xsp+740h] [xbp-B0h]
  __int128 v219; // [xsp+750h] [xbp-A0h]
  __int128 v220; // [xsp+760h] [xbp-90h]
  __int128 v221; // [xsp+770h] [xbp-80h]
  __int128 v222; // [xsp+780h] [xbp-70h]

  v5 = result;
LABEL_2:
  v6 = a2 - 5;
  v7 = v5;
LABEL_3:
  while ( 2 )
  {
    v8 = a2 - v7;
    v5 = v7;
    switch ( 0xCCCCCCCCCCCCCCCDLL * (a2 - v7) )
    {
      case 0uLL:
      case 1uLL:
        return result;
      case 2uLL:
        result = (*a3)(a2 - 5, v7);
        if ( (result & 1) != 0 )
        {
          v103 = *v7;
          v106 = v7[3];
          v107 = v7[4];
          v104 = v7[1];
          v105 = v7[2];
          v67 = *(a2 - 1);
          v68 = *(a2 - 4);
          v69 = *(a2 - 3);
          v7[3] = *(a2 - 2);
          v7[4] = v67;
          v7[1] = v68;
          v7[2] = v69;
          *v7 = *v6;
          *(a2 - 2) = v106;
          *(a2 - 1) = v107;
          *(a2 - 4) = v104;
          *(a2 - 3) = v105;
          v70 = v103;
          goto LABEL_85;
        }
        return result;
      case 3uLL:
        v71 = v7 + 5;
        v72 = (*a3)(v7 + 5, v7);
        result = (*a3)(v6, v5 + 5);
        if ( (v72 & 1) != 0 )
        {
          if ( (result & 1) != 0 )
          {
            v128 = *v5;
            v131 = v5[3];
            v132 = v5[4];
            v129 = v5[1];
            v130 = v5[2];
            v73 = v6[4];
            v74 = v6[1];
            v75 = v6[2];
            v5[3] = v6[3];
            v5[4] = v73;
            v5[1] = v74;
            v5[2] = v75;
            *v5 = *v6;
            v6[3] = v131;
            v6[4] = v132;
            v6[1] = v129;
            v6[2] = v130;
            v70 = v128;
          }
          else
          {
            v123 = *v5;
            v126 = v5[3];
            v127 = v5[4];
            v124 = v5[1];
            v125 = v5[2];
            v97 = v5[9];
            v98 = v5[6];
            v99 = v5[7];
            v5[3] = v5[8];
            v5[4] = v97;
            v5[1] = v98;
            v5[2] = v99;
            *v5 = *v71;
            v5[8] = v126;
            v5[9] = v127;
            v5[6] = v124;
            v5[7] = v125;
            *v71 = v123;
            result = (*a3)(v6, v5 + 5);
            if ( (result & 1) == 0 )
              return result;
            v113 = *v71;
            v114 = v5[6];
            v116 = v5[8];
            v117 = v5[9];
            v115 = v5[7];
            v100 = v6[4];
            v101 = v6[1];
            v102 = v6[2];
            v5[8] = v6[3];
            v5[9] = v100;
            v5[6] = v101;
            v5[7] = v102;
            *v71 = *v6;
            v6[3] = v116;
            v6[4] = v117;
            v6[1] = v114;
            v6[2] = v115;
            v70 = v113;
          }
LABEL_85:
          *v6 = v70;
        }
        else if ( (result & 1) != 0 )
        {
          v108 = *v71;
          v109 = v5[6];
          v111 = v5[8];
          v112 = v5[9];
          v110 = v5[7];
          v91 = v6[4];
          v92 = v6[1];
          v93 = v6[2];
          v5[8] = v6[3];
          v5[9] = v91;
          v5[6] = v92;
          v5[7] = v93;
          *v71 = *v6;
          v6[3] = v111;
          v6[4] = v112;
          v6[1] = v109;
          v6[2] = v110;
          *v6 = v108;
          result = (*a3)(v5 + 5, v5);
          if ( (result & 1) != 0 )
          {
            v118 = *v5;
            v121 = v5[3];
            v122 = v5[4];
            v119 = v5[1];
            v120 = v5[2];
            v94 = v5[9];
            v95 = v5[6];
            v96 = v5[7];
            v5[3] = v5[8];
            v5[4] = v94;
            v5[1] = v95;
            v5[2] = v96;
            *v5 = *v71;
            v5[8] = v121;
            v5[9] = v122;
            v5[6] = v119;
            v5[7] = v120;
            *v71 = v118;
          }
        }
        return result;
      case 4uLL:
        return std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                 v7,
                 v7 + 5,
                 v7 + 10,
                 a2 - 5,
                 a3);
      case 5uLL:
        v76 = v7 + 5;
        v77 = v7 + 10;
        v78 = v5 + 15;
        std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
          v5,
          v5 + 5,
          v5 + 10,
          v5 + 15,
          a3);
        result = (*a3)(v6, v5 + 15);
        if ( (result & 1) != 0 )
        {
          v133 = *v78;
          v134 = v5[16];
          v136 = v5[18];
          v137 = v5[19];
          v135 = v5[17];
          v79 = v6[4];
          v80 = v6[1];
          v81 = v6[2];
          v5[18] = v6[3];
          v5[19] = v79;
          v5[16] = v80;
          v5[17] = v81;
          *v78 = *v6;
          v6[3] = v136;
          v6[4] = v137;
          v6[1] = v134;
          v6[2] = v135;
          *v6 = v133;
          result = (*a3)(v5 + 15, v5 + 10);
          if ( (result & 1) != 0 )
          {
            v143 = *v77;
            v144 = v5[11];
            v146 = v5[13];
            v147 = v5[14];
            v145 = v5[12];
            v82 = v5[19];
            v83 = v5[16];
            v84 = v5[17];
            v5[13] = v5[18];
            v5[14] = v82;
            v5[11] = v83;
            v5[12] = v84;
            *v77 = *v78;
            v5[18] = v146;
            v5[19] = v147;
            v5[16] = v144;
            v5[17] = v145;
            *v78 = v143;
            result = (*a3)(v5 + 10, v5 + 5);
            if ( (result & 1) != 0 )
            {
              v148 = *v76;
              v149 = v5[6];
              v151 = v5[8];
              v152 = v5[9];
              v150 = v5[7];
              v85 = v5[14];
              v86 = v5[11];
              v87 = v5[12];
              v5[8] = v5[13];
              v5[9] = v85;
              v5[6] = v86;
              v5[7] = v87;
              *v76 = *v77;
              v5[13] = v151;
              v5[14] = v152;
              v5[11] = v149;
              v5[12] = v150;
              *v77 = v148;
              result = (*a3)(v5 + 5, v5);
              if ( (result & 1) != 0 )
              {
                v138 = *v5;
                v141 = v5[3];
                v142 = v5[4];
                v139 = v5[1];
                v140 = v5[2];
                v88 = v5[9];
                v89 = v5[6];
                v90 = v5[7];
                v5[3] = v5[8];
                v5[4] = v88;
                v5[1] = v89;
                v5[2] = v90;
                *v5 = *v76;
                v5[8] = v141;
                v5[9] = v142;
                v5[6] = v139;
                v5[7] = v140;
                *v76 = v138;
              }
            }
          }
        }
        return result;
      default:
        if ( v8 <= 559 )
          return std::__insertion_sort_3<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                   v7,
                   a2,
                   a3);
        v9 = (v8 * 0xCCCCCCCCCCCCCCCDLL) >> 64;
        v10 = &v7[5 * (v8 / 0xA0uLL)];
        if ( v8 >= 79921 )
        {
          v11 = 5 * (v8 / 0x140uLL);
          v12 = &v5[v11];
          v13 = &v10[v11];
          v14 = std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                  v5,
                  &v5[v11],
                  &v5[5 * (v9 >> 7)],
                  &v10[v11],
                  a3);
          if ( ((*a3)(a2 - 5, v13) & 1) != 0 )
          {
            v153 = *v13;
            v156 = v13[3];
            v157 = v13[4];
            v154 = v13[1];
            v155 = v13[2];
            v15 = *(a2 - 1);
            v16 = *(a2 - 4);
            v17 = *(a2 - 3);
            v13[3] = *(a2 - 2);
            v13[4] = v15;
            v13[1] = v16;
            v13[2] = v17;
            *v13 = *v6;
            *(a2 - 2) = v156;
            *(a2 - 1) = v157;
            *(a2 - 4) = v154;
            *(a2 - 3) = v155;
            *v6 = v153;
            if ( ((*a3)(v13, v10) & 1) != 0 )
            {
              v163 = *v10;
              v167 = v10[4];
              v165 = v10[2];
              v166 = v10[3];
              v164 = v10[1];
              v18 = v13[4];
              v19 = v13[1];
              v20 = v13[2];
              v10[3] = v13[3];
              v10[4] = v18;
              v10[1] = v19;
              v10[2] = v20;
              *v10 = *v13;
              v13[3] = v166;
              v13[4] = v167;
              v13[1] = v164;
              v13[2] = v165;
              *v13 = v163;
              if ( ((*a3)(v10, v12) & 1) != 0 )
              {
                v168 = *v12;
                v172 = v12[4];
                v171 = v12[3];
                v170 = v12[2];
                v169 = v12[1];
                v21 = v10[4];
                v22 = v10[1];
                v23 = v10[2];
                v12[3] = v10[3];
                v12[4] = v21;
                v12[1] = v22;
                v12[2] = v23;
                *v12 = *v10;
                v10[3] = v171;
                v10[4] = v172;
                v10[1] = v169;
                v10[2] = v170;
                *v10 = v168;
                if ( ((*a3)(v12, v5) & 1) != 0 )
                {
                  v14 += 4;
                  v158 = *v5;
                  v161 = v5[3];
                  v162 = v5[4];
                  v159 = v5[1];
                  v160 = v5[2];
                  v24 = v12[4];
                  v25 = v12[1];
                  v26 = v12[2];
                  v5[3] = v12[3];
                  v5[4] = v24;
                  v5[1] = v25;
                  v5[2] = v26;
                  *v5 = *v12;
                  v12[3] = v161;
                  v12[4] = v162;
                  v12[1] = v159;
                  v12[2] = v160;
                  *v12 = v158;
                }
                else
                {
                  v14 += 3;
                }
              }
              else
              {
                v14 += 2;
              }
            }
            else
            {
              ++v14;
            }
          }
          goto LABEL_25;
        }
        v27 = (*a3)(&v5[5 * (v8 / 0xA0uLL)], v5);
        v28 = (*a3)(a2 - 5, v10);
        if ( (v27 & 1) != 0 )
        {
          if ( (v28 & 1) != 0 )
          {
            v14 = 1;
            v193 = *v5;
            v197 = v5[4];
            v196 = v5[3];
            v195 = v5[2];
            v194 = v5[1];
            v29 = *(a2 - 1);
            v30 = *(a2 - 4);
            v31 = *(a2 - 3);
            v5[3] = *(a2 - 2);
            v5[4] = v29;
            v5[1] = v30;
            v5[2] = v31;
            *v5 = *v6;
            *(a2 - 2) = v196;
            *(a2 - 1) = v197;
            *(a2 - 4) = v194;
            *(a2 - 3) = v195;
            *v6 = v193;
            goto LABEL_25;
          }
          v188 = *v5;
          v192 = v5[4];
          v191 = v5[3];
          v190 = v5[2];
          v189 = v5[1];
          v38 = v10[4];
          v39 = v10[1];
          v40 = v10[2];
          v5[3] = v10[3];
          v5[4] = v38;
          v5[1] = v39;
          v5[2] = v40;
          *v5 = *v10;
          v10[3] = v191;
          v10[4] = v192;
          v10[1] = v189;
          v10[2] = v190;
          *v10 = v188;
          if ( ((*a3)(a2 - 5, v10) & 1) != 0 )
          {
            v178 = *v10;
            v182 = v10[4];
            v181 = v10[3];
            v180 = v10[2];
            v179 = v10[1];
            v41 = *(a2 - 1);
            v42 = *(a2 - 4);
            v43 = *(a2 - 3);
            v10[3] = *(a2 - 2);
            v10[4] = v41;
            v10[1] = v42;
            v10[2] = v43;
            *v10 = *v6;
            *(a2 - 2) = v181;
            *(a2 - 1) = v182;
            *(a2 - 4) = v179;
            *(a2 - 3) = v180;
            *v6 = v178;
            goto LABEL_20;
          }
        }
        else
        {
          if ( (v28 & 1) == 0 )
          {
            v14 = 0;
            goto LABEL_25;
          }
          v173 = *v10;
          v177 = v10[4];
          v176 = v10[3];
          v175 = v10[2];
          v174 = v10[1];
          v32 = *(a2 - 1);
          v33 = *(a2 - 4);
          v34 = *(a2 - 3);
          v10[3] = *(a2 - 2);
          v10[4] = v32;
          v10[1] = v33;
          v10[2] = v34;
          *v10 = *v6;
          *(a2 - 2) = v176;
          *(a2 - 1) = v177;
          *(a2 - 4) = v174;
          *(a2 - 3) = v175;
          *v6 = v173;
          if ( ((*a3)(v10, v5) & 1) != 0 )
          {
            v183 = *v5;
            v187 = v5[4];
            v186 = v5[3];
            v185 = v5[2];
            v184 = v5[1];
            v35 = v10[4];
            v36 = v10[1];
            v37 = v10[2];
            v5[3] = v10[3];
            v5[4] = v35;
            v5[1] = v36;
            v5[2] = v37;
            *v5 = *v10;
            v10[3] = v186;
            v10[4] = v187;
            v10[1] = v184;
            v10[2] = v185;
            *v10 = v183;
LABEL_20:
            v14 = 2;
            goto LABEL_25;
          }
        }
        v14 = 1;
LABEL_25:
        if ( ((*a3)(v5, v10) & 1) != 0 )
        {
          v44 = a2 - 5;
          goto LABEL_31;
        }
        v45 = a2 - 10;
        while ( v5 != v45 )
        {
          v46 = (*a3)(v45, v10);
          v45 -= 5;
          if ( (v46 & 1) != 0 )
          {
            v44 = v45 + 5;
            ++v14;
            v208 = *v5;
            v212 = v5[4];
            v211 = v5[3];
            v210 = v5[2];
            v209 = v5[1];
            v47 = v45[9];
            v48 = v45[6];
            v49 = v45[7];
            v5[3] = v45[8];
            v5[4] = v47;
            v5[1] = v48;
            v5[2] = v49;
            *v5 = v45[5];
            v45[8] = v211;
            v45[9] = v212;
            v45[6] = v209;
            v45[7] = v210;
            v45[5] = v208;
LABEL_31:
            v50 = v5 + 5;
            if ( v5 + 5 < v44 )
            {
              while ( 1 )
              {
                v51 = v50 - 5;
                do
                  v51 += 5;
                while ( ((*a3)(v51, v10) & 1) != 0 );
                v50 = v51 + 5;
                do
                  v44 -= 5;
                while ( ((*a3)(v44, v10) & 1) == 0 );
                if ( v51 > v44 )
                  break;
                ++v14;
                if ( v10 == v51 )
                  v10 = v44;
                v213 = *v51;
                v216 = v51[3];
                v217 = v51[4];
                v214 = v51[1];
                v215 = v51[2];
                v52 = v44[4];
                v53 = v44[1];
                v54 = v44[2];
                v51[3] = v44[3];
                v51[4] = v52;
                v51[1] = v53;
                v51[2] = v54;
                *v51 = *v44;
                v44[3] = v216;
                v44[4] = v217;
                v44[1] = v214;
                v44[2] = v215;
                *v44 = v213;
              }
              v50 = v51;
            }
            if ( v50 != v10 && ((*a3)(v10, v50) & 1) != 0 )
            {
              ++v14;
              v218 = *v50;
              v221 = v50[3];
              v222 = v50[4];
              v219 = v50[1];
              v220 = v50[2];
              v55 = v10[4];
              v56 = v10[1];
              v57 = v10[2];
              v50[3] = v10[3];
              v50[4] = v55;
              v50[1] = v56;
              v50[2] = v57;
              *v50 = *v10;
              v10[3] = v221;
              v10[4] = v222;
              v10[1] = v219;
              v10[2] = v220;
              *v10 = v218;
            }
            if ( v14 )
            {
LABEL_47:
              if ( (0xCCCCCCCCCCCCCCCDLL * (v50 - v5)) < (0xCCCCCCCCCCCCCCCDLL * (a2 - v50)) )
              {
                result = std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                           v5,
                           v50,
                           a3);
                v7 = v50 + 5;
                goto LABEL_3;
              }
              result = std::__sort<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                         v50 + 5,
                         a2,
                         a3);
              a2 = v50;
              goto LABEL_2;
            }
            v7 = v50 + 5;
            v58 = std::__insertion_sort_incomplete<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                    v5,
                    v50,
                    a3);
            result = std::__insertion_sort_incomplete<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
                       v50 + 5,
                       a2,
                       a3);
            if ( (result & 1) == 0 )
            {
              if ( v58 )
                goto LABEL_3;
              goto LABEL_47;
            }
            a2 = v50;
            if ( !v58 )
              goto LABEL_2;
            return result;
          }
        }
        v59 = v5 + 5;
        result = (*a3)(v5, a2 - 5);
        if ( (result & 1) == 0 )
        {
          if ( v59 == v6 )
            return result;
          v59 = v5 + 10;
          while ( 1 )
          {
            result = (*a3)(v5, v59 - 5);
            if ( (result & 1) != 0 )
              break;
            v59 += 5;
            if ( a2 == v59 )
              return result;
          }
          v198 = *(v59 - 5);
          v202 = *(v59 - 1);
          v201 = *(v59 - 2);
          v200 = *(v59 - 3);
          v199 = *(v59 - 4);
          v60 = *(a2 - 1);
          v61 = *(a2 - 4);
          v62 = *(a2 - 3);
          *(v59 - 2) = *(a2 - 2);
          *(v59 - 1) = v60;
          *(v59 - 4) = v61;
          *(v59 - 3) = v62;
          *(v59 - 5) = *v6;
          *(a2 - 2) = v201;
          *(a2 - 1) = v202;
          *(a2 - 4) = v199;
          *(a2 - 3) = v200;
          *v6 = v198;
        }
        if ( v59 != v6 )
        {
          for ( i = a2 - 5; ; *i = v203 )
          {
            v7 = v59 - 5;
            do
              v7 += 5;
            while ( ((*a3)(v5, v7) & 1) == 0 );
            v59 = v7 + 5;
            do
            {
              i -= 5;
              result = (*a3)(v5, i);
            }
            while ( (result & 1) != 0 );
            if ( v7 >= i )
              break;
            v203 = *v7;
            v207 = v7[4];
            v206 = v7[3];
            v205 = v7[2];
            v204 = v7[1];
            v64 = i[4];
            v65 = i[1];
            v66 = i[2];
            v7[3] = i[3];
            v7[4] = v64;
            v7[1] = v65;
            v7[2] = v66;
            *v7 = *i;
            i[3] = v206;
            i[4] = v207;
            i[1] = v204;
            i[2] = v205;
          }
          continue;
        }
        return result;
    }
  }
}

//----- (0000000000A6B9E8) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 (__fastcall **a5)(_QWORD))
{
  char v10; // w24
  char v11; // w0
  __int64 v12; // x1
  unsigned int v13; // w24
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9

  v10 = (*a5)(*a2, *a1);
  v11 = (*a5)(*a3, *a2);
  if ( (v10 & 1) != 0 )
  {
    v12 = *a1;
    if ( (v11 & 1) != 0 )
    {
      v13 = 1;
      *a1 = *a3;
      *a3 = v12;
      goto LABEL_12;
    }
    *a1 = *a2;
    *a2 = v12;
    if ( ((*a5)(*a3) & 1) != 0 )
    {
      v16 = *a2;
      *a2 = *a3;
      *a3 = v16;
      goto LABEL_9;
    }
LABEL_10:
    v13 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = *a2;
    *a2 = *a3;
    *a3 = v14;
    if ( ((*a5)(*a2, *a1) & 1) != 0 )
    {
      v15 = *a1;
      *a1 = *a2;
      *a2 = v15;
LABEL_9:
      v13 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v13 = 0;
LABEL_12:
  if ( ((*a5)(*a4, *a3) & 1) != 0 )
  {
    v17 = *a3;
    *a3 = *a4;
    *a4 = v17;
    if ( ((*a5)(*a3, *a2) & 1) != 0 )
    {
      v18 = *a2;
      *a2 = *a3;
      *a3 = v18;
      if ( ((*a5)(*a2, *a1) & 1) != 0 )
      {
        v19 = *a1;
        v13 += 3;
        *a1 = *a2;
        *a2 = v19;
      }
      else
      {
        v13 += 2;
      }
    }
    else
    {
      ++v13;
    }
  }
  return v13;
}

//----- (0000000000A6CB34) ----------------------------------------------------
char *__fastcall std::__rotate<GatchaDrop **>(char *a1, char *a2, char *a3)
{
  char *v3; // x19
  char *v4; // x20
  signed __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x8
  signed __int64 v8; // x8
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x8
  char *v11; // x8
  char *v12; // x9
  __int64 v13; // x11
  __int64 v14; // x21
  bool v15; // zf
  size_t v16; // x2
  __int64 v17; // x20
  __int64 v18; // x21
  size_t v19; // x2
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x12
  char *v23; // x10
  __int64 v24; // x11
  __int64 v25; // t1
  char *v26; // x14
  char *v27; // x13
  char *v28; // x12
  __int64 v29; // x15
  __int64 v30; // x14
  bool v31; // vf
  char v32; // cc
  __int64 v33; // x14
  __int64 v35; // x9
  __int64 v36; // x12
  __int64 v37; // x13
  char *v38; // x14
  char *v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3

  v3 = a1;
  v4 = a3;
  if ( a1 + 8 == a2 )
  {
    v14 = *a1;
    v16 = a3 - a2;
    v15 = v4 == a2;
    v17 = (v4 - a2) >> 3;
    if ( !v15 )
      __memmove(a1, a2, v16);
    v3 += 8 * v17;
    *v3 = v14;
  }
  else if ( a2 + 8 == a3 )
  {
    v18 = *(a3 - 1);
    v19 = a3 - 8 - a1;
    if ( v4 - 8 != a1 )
    {
      v4 = a1 + 8;
      __memmove(a1 + 8, a1, v19);
    }
    *v3 = v18;
    return v4;
  }
  else
  {
    v5 = a2 - a1;
    v6 = (a2 - a1) >> 3;
    v7 = (a3 - a2) >> 3;
    if ( v6 == v7 )
    {
      if ( a1 != a2 )
      {
        v8 = v5 - 8;
        v9 = ((v5 - 8) >> 3) + 1;
        if ( v9 >= 4 && ((v10 = (v8 & 0xFFFFFFFFFFFFFFF8LL) + 8, &a2[v10] <= a1) || &a1[v10] <= a2) )
        {
          v35 = 8 * (v9 & 0x3FFFFFFFFFFFFFFCLL);
          v36 = 0;
          v11 = &a2[v35];
          v12 = &a1[v35];
          v37 = v9 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v38 = &a1[v36];
            v39 = &a2[v36];
            v40 = *&a2[v36];
            v41 = *&a2[v36 + 16];
            v42 = *&a1[v36];
            v43 = *&a1[v36 + 16];
            v37 -= 4;
            v36 += 32;
            *v38 = v40;
            *(v38 + 1) = v41;
            *v39 = v42;
            *(v39 + 1) = v43;
          }
          while ( v37 );
          if ( v9 == (v9 & 0x3FFFFFFFFFFFFFFCLL) )
            return a2;
        }
        else
        {
          v11 = a2;
          v12 = a1;
        }
        do
        {
          v13 = *v12;
          *v12 = *v11;
          v12 += 8;
          *v11 = v13;
          v11 += 8;
        }
        while ( a2 != v12 );
        return a2;
      }
    }
    else
    {
      v20 = (a3 - a2) >> 3;
      v21 = (a2 - a1) >> 3;
      do
      {
        v22 = v21;
        v21 = v20;
        v20 = v22 % v20;
      }
      while ( v20 );
      if ( v21 )
      {
        v23 = &a1[8 * v21];
        do
        {
          v25 = *(v23 - 1);
          v23 -= 8;
          v24 = v25;
          v26 = &v23[8 * v6];
          v27 = v23;
          do
          {
            v28 = v26;
            v29 = *v26;
            v30 = (a3 - v26) >> 3;
            v31 = __OFSUB__(v6, v30);
            v33 = v6 - v30;
            v32 = (v33 < 0) ^ v31;
            v26 = &a1[8 * v33];
            if ( v32 )
              v26 = &v28[8 * v6];
            *v27 = v29;
            v27 = v28;
          }
          while ( v26 != v23 );
          *v28 = v24;
        }
        while ( v23 != a1 );
      }
      return &a1[8 * v7];
    }
  }
  return v3;
}

//----- (0000000000A6D928) ----------------------------------------------------
__int64 __fastcall std::__sort4<bool (*&)(RenderQueue::Chunk const&,RenderQueue::Chunk const&),RenderQueue::Chunk*>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 (__fastcall **a5)(__int128 *, __int128 *))
{
  char v10; // w24
  char v11; // w0
  unsigned int v12; // w24
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  __int128 v25; // q1
  __int128 v26; // q2
  __int128 v27; // q3
  __int128 v28; // q1
  __int128 v29; // q2
  __int128 v30; // q3
  __int128 v31; // q1
  __int128 v32; // q2
  __int128 v33; // q3
  __int128 v34; // q1
  __int128 v35; // q2
  __int128 v36; // q3
  __int128 v38; // [xsp+0h] [xbp-2C0h]
  __int128 v39; // [xsp+10h] [xbp-2B0h]
  __int128 v40; // [xsp+20h] [xbp-2A0h]
  __int128 v41; // [xsp+30h] [xbp-290h]
  __int128 v42; // [xsp+40h] [xbp-280h]
  __int128 v43; // [xsp+50h] [xbp-270h]
  __int128 v44; // [xsp+60h] [xbp-260h]
  __int128 v45; // [xsp+70h] [xbp-250h]
  __int128 v46; // [xsp+80h] [xbp-240h]
  __int128 v47; // [xsp+90h] [xbp-230h]
  __int128 v48; // [xsp+A0h] [xbp-220h]
  __int128 v49; // [xsp+B0h] [xbp-210h]
  __int128 v50; // [xsp+C0h] [xbp-200h]
  __int128 v51; // [xsp+D0h] [xbp-1F0h]
  __int128 v52; // [xsp+E0h] [xbp-1E0h]
  __int128 v53; // [xsp+F0h] [xbp-1D0h]
  __int128 v54; // [xsp+100h] [xbp-1C0h]
  __int128 v55; // [xsp+110h] [xbp-1B0h]
  __int128 v56; // [xsp+120h] [xbp-1A0h]
  __int128 v57; // [xsp+130h] [xbp-190h]
  __int128 v58; // [xsp+140h] [xbp-180h]
  __int128 v59; // [xsp+150h] [xbp-170h]
  __int128 v60; // [xsp+160h] [xbp-160h]
  __int128 v61; // [xsp+170h] [xbp-150h]
  __int128 v62; // [xsp+180h] [xbp-140h]
  __int128 v63; // [xsp+190h] [xbp-130h]
  __int128 v64; // [xsp+1A0h] [xbp-120h]
  __int128 v65; // [xsp+1B0h] [xbp-110h]
  __int128 v66; // [xsp+1C0h] [xbp-100h]
  __int128 v67; // [xsp+1D0h] [xbp-F0h]
  __int128 v68; // [xsp+1E0h] [xbp-E0h]
  __int128 v69; // [xsp+1F0h] [xbp-D0h]
  __int128 v70; // [xsp+200h] [xbp-C0h]
  __int128 v71; // [xsp+210h] [xbp-B0h]
  __int128 v72; // [xsp+220h] [xbp-A0h]
  __int128 v73; // [xsp+230h] [xbp-90h]
  __int128 v74; // [xsp+240h] [xbp-80h]
  __int128 v75; // [xsp+250h] [xbp-70h]
  __int128 v76; // [xsp+260h] [xbp-60h]
  __int128 v77; // [xsp+270h] [xbp-50h]

  v10 = (*a5)(a2, a1);
  v11 = (*a5)(a3, a2);
  if ( (v10 & 1) != 0 )
  {
    if ( (v11 & 1) != 0 )
    {
      v12 = 1;
      v58 = *a1;
      v59 = a1[1];
      v61 = a1[3];
      v62 = a1[4];
      v60 = a1[2];
      v13 = a3[4];
      v14 = a3[1];
      v15 = a3[2];
      a1[3] = a3[3];
      a1[4] = v13;
      a1[1] = v14;
      a1[2] = v15;
      *a1 = *a3;
      a3[3] = v61;
      a3[4] = v62;
      a3[1] = v59;
      a3[2] = v60;
      *a3 = v58;
      goto LABEL_12;
    }
    v53 = *a1;
    v54 = a1[1];
    v56 = a1[3];
    v57 = a1[4];
    v55 = a1[2];
    v22 = a2[4];
    v23 = a2[1];
    v24 = a2[2];
    a1[3] = a2[3];
    a1[4] = v22;
    a1[1] = v23;
    a1[2] = v24;
    *a1 = *a2;
    a2[3] = v56;
    a2[4] = v57;
    a2[1] = v54;
    a2[2] = v55;
    *a2 = v53;
    if ( ((*a5)(a3, a2) & 1) != 0 )
    {
      v43 = *a2;
      v44 = a2[1];
      v46 = a2[3];
      v47 = a2[4];
      v45 = a2[2];
      v25 = a3[4];
      v26 = a3[1];
      v27 = a3[2];
      a2[3] = a3[3];
      a2[4] = v25;
      a2[1] = v26;
      a2[2] = v27;
      *a2 = *a3;
      a3[3] = v46;
      a3[4] = v47;
      a3[1] = v44;
      a3[2] = v45;
      *a3 = v43;
      goto LABEL_9;
    }
LABEL_10:
    v12 = 1;
    goto LABEL_12;
  }
  if ( (v11 & 1) != 0 )
  {
    v38 = *a2;
    v39 = a2[1];
    v41 = a2[3];
    v42 = a2[4];
    v40 = a2[2];
    v16 = a3[4];
    v17 = a3[1];
    v18 = a3[2];
    a2[3] = a3[3];
    a2[4] = v16;
    a2[1] = v17;
    a2[2] = v18;
    *a2 = *a3;
    a3[3] = v41;
    a3[4] = v42;
    a3[1] = v39;
    a3[2] = v40;
    *a3 = v38;
    if ( ((*a5)(a2, a1) & 1) != 0 )
    {
      v48 = *a1;
      v49 = a1[1];
      v51 = a1[3];
      v52 = a1[4];
      v50 = a1[2];
      v19 = a2[4];
      v20 = a2[1];
      v21 = a2[2];
      a1[3] = a2[3];
      a1[4] = v19;
      a1[1] = v20;
      a1[2] = v21;
      *a1 = *a2;
      a2[3] = v51;
      a2[4] = v52;
      a2[1] = v49;
      a2[2] = v50;
      *a2 = v48;
LABEL_9:
      v12 = 2;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v12 = 0;
LABEL_12:
  if ( ((*a5)(a4, a3) & 1) != 0 )
  {
    v63 = *a3;
    v64 = a3[1];
    v66 = a3[3];
    v67 = a3[4];
    v65 = a3[2];
    v28 = a4[4];
    v29 = a4[1];
    v30 = a4[2];
    a3[3] = a4[3];
    a3[4] = v28;
    a3[1] = v29;
    a3[2] = v30;
    *a3 = *a4;
    a4[3] = v66;
    a4[4] = v67;
    a4[1] = v64;
    a4[2] = v65;
    *a4 = v63;
    if ( ((*a5)(a3, a2) & 1) != 0 )
    {
      v68 = *a2;
      v69 = a2[1];
      v71 = a2[3];
      v72 = a2[4];
      v70 = a2[2];
      v31 = a3[4];
      v32 = a3[1];
      v33 = a3[2];
      a2[3] = a3[3];
      a2[4] = v31;
      a2[1] = v32;
      a2[2] = v33;
      *a2 = *a3;
      a3[3] = v71;
      a3[4] = v72;
      a3[1] = v69;
      a3[2] = v70;
      *a3 = v68;
      if ( ((*a5)(a2, a1) & 1) != 0 )
      {
        v12 += 3;
        v73 = *a1;
        v74 = a1[1];
        v76 = a1[3];
        v77 = a1[4];
        v75 = a1[2];
        v34 = a2[4];
        v35 = a2[1];
        v36 = a2[2];
        a1[3] = a2[3];
        a1[4] = v34;
        a1[1] = v35;
        a1[2] = v36;
        *a1 = *a2;
        a2[3] = v76;
        a2[4] = v77;
        a2[1] = v74;
        a2[2] = v75;
        *a2 = v73;
      }
      else
      {
        v12 += 2;
      }
    }
    else
    {
      ++v12;
    }
  }
  return v12;
}

//----- (0000000000A72174) ----------------------------------------------------
std::shared_future<miit::ScMiit::Ids> __fastcall __ZN4miit6ScMiit6getIdsEv(miit::ScMiit *this)
{
  std::__assoc_state<miit::ScMiit::Ids> **v1; // x8
  std::__assoc_state<miit::ScMiit::Ids> **v2; // x20
  std::__assoc_state<miit::ScMiit::Ids> *state; // x21
  int v4; // w8
  unsigned __int64 *v5; // x9
  unsigned __int64 v6; // x10
  __int64 v7; // x19
  unsigned __int64 *v8; // x25
  int v9; // w8
  unsigned __int64 v10; // x9
  __int64 v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  miit::ScMiit::Ids __arg; // [xsp+8h] [xbp-78h] BYREF
  __int64 v15; // [xsp+38h] [xbp-48h]
  std::shared_future<miit::ScMiit::Ids> result; // 0:x0.8
  std::error_code v17; // 0:x1.16

  v2 = v1;
  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( this->mEnabled )
  {
    state = this->mListener->mResult.__state_;
    if ( state )
    {
      ___ZNSt6__ndk15mutex4lockEv((state + 24));
      v4 = *(state + 28);
      if ( (v4 & 2) == 0 )
      {
        v5 = (state + 8);
        do
          v6 = __ldxr(v5);
        while ( __stxr(v6 + 1, v5) );
        *(state + 28) = v4 | 2;
        result.__state_ = ___ZNSt6__ndk15mutex6unlockEv((state + 24));
        *v2 = state;
        return result;
      }
    }
LABEL_17:
    __abort();
  }
  v7 = ___Znwm(0xA8u);
  *(v7 + 8) = 0u;
  v8 = (v7 + 8);
  *(v7 + 40) = 0u;
  *(v7 + 56) = 0u;
  *(v7 + 72) = 0u;
  *(v7 + 88) = 0u;
  *(v7 + 100) = 0u;
  *(v7 + 24) = 0u;
  *v7 = &off_D7FA18;
  String::String(&__arg);
  String::String(&__arg.VAID.m_length);
  String::String(&__arg.AAID.m_length);
  ___ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_(v7, &__arg);
  ___ZNSt6__ndk15mutex4lockEv((v7 + 24));
  v9 = *(v7 + 112);
  if ( (v9 & 2) != 0 )
    goto LABEL_17;
  do
    v10 = __ldxr(v8);
  while ( __stxr(v10 + 1, v8) );
  *(v7 + 112) = v9 | 2;
  ___ZNSt6__ndk15mutex6unlockEv((v7 + 24));
  *v2 = v7;
  String::~String(&__arg.AAID);
  String::~String(&__arg.VAID);
  String::~String(&__arg);
  if ( (*(v7 + 112) & 1) == 0 )
  {
    v11 = *(v7 + 16);
    *&__arg.OAID.m_length = 0;
    ___ZNSt13exception_ptrD1Ev(&__arg);
    if ( !v11 && *v8 >= 1 )
    {
      v17.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v17.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(&__arg, v17);
      __abort();
    }
  }
  v12 = (v7 + 8);
  do
    v13 = __ldaxr(v12);
  while ( __stlxr(v13 - 1, v12) );
  if ( !v13 )
    return (*(*v7 + 16LL))(v7);
  return result;
}
// A72198: variable 'v1' is possibly undefined
// D7FA18: using guessed type void (__fastcall *off_D7FA18)(std::__assoc_sub_state *__hidden this);

//----- (0000000000A733D0) ----------------------------------------------------
const std::type_info *__fastcall __ZNKSt6__ndk110__function6__funcIZN4miit3com3bun8miitmdid10interfaces19IIdentifierListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0NS_9allocatorISC_EEFvRN8safe_jni5ProxyEbNS6_10IdSupplierEEE11target_typeEv(
        const std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_miit-android_src_main_cpp_generated_iidentifierlistener_cpp:11:104),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_miit-android_src_main_cpp_generated_iidentifierlistener_cpp:11:104)>,void (safe_jni::Proxy &,bool,miit::com::bun::miitmdid::interfaces::IdSupplier)> *this)
{
  return &`typeinfo for'miit::com::bun::miitmdid::interfaces::IIdentifierListener::invoke(_jmethodID *,_jobjectArray *)::$_0;
}
// D7FC40: using guessed type _UNKNOWN *`typeinfo for'miit::com::bun::miitmdid::interfaces::IIdentifierListener::invoke(_jmethodID *,_jobjectArray *)::$_0;

//----- (0000000000A77E60) ----------------------------------------------------
const std::type_info *__fastcall __ZNKSt6__ndk110__function6__funcIZN6yoozoo3com8supersdk7openapi18OnSuperSDKListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0NS_9allocatorISB_EEFvRN8safe_jni5ProxyE6StringSH_SH_EE11target_typeEv(
        const std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_yoozoo-android_src_main_cpp_generated_onsupersdklistener_cpp:11:70),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_yoozoo-android_src_main_cpp_generated_onsupersdklistener_cpp:11:70)>,void (safe_jni::Proxy &,String,String,String)> *this)
{
  return &`typeinfo for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::$_0;
}
// D80170: using guessed type _UNKNOWN *`typeinfo for'yoozoo::com::supersdk::openapi::OnSuperSDKListener::invoke(_jmethodID *,_jobjectArray *)::$_0;

//----- (0000000000A7ACF8) ----------------------------------------------------
std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>,bool> __fastcall __ZNSt6__ndk112__hash_tableINS_17__hash_value_typeIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEEEENS_22__unordered_map_hasherIiS9_NS_4hashIiEELb1EEENS_21__unordered_map_equalIiS9_NS_8equal_toIiEELb1EEENS_9allocatorIS9_EEE25__emplace_unique_key_argsIiJRKNS_21piecewise_construct_tENS_5tupleIJRKiEEENSP_IJEEEEEENS2_INS_15__hash_iteratorIPNS_11__hash_nodeIS9_PvEEEEbEERKT_DpOT0_(
        std::__hash_table<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> > > > *this,
        const int *__k,
        const std::piecewise_construct_t *__args,
        std::tuple<const int &> *a4,
        std::tuple<> *a5)
{
  __int64 v5; // x24
  unsigned __int64 value; // x22
  unsigned __int64 v7; // x23
  uint8x8_t v10; // d0
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> *v11; // x20
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> v12; // x20
  unsigned __int64 v13; // x10
  int v14; // w8
  float v15; // s0
  float v16; // s1
  unsigned __int64 v17; // x9
  std::__hash_table<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> > > >::size_type v18; // x1
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> **v20; // x9
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> *v21; // x8
  unsigned __int64 next; // x8
  std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>,bool> result; // 0:x0.16

  value = this->__bucket_list_.__ptr_.__value_.__data_.__value_;
  v7 = *__k;
  if ( !value )
    goto LABEL_18;
  v10.n64_u64[0] = vcnt_s8(value).n64_u64[0];
  v10.n64_u16[0] = vaddlv_u8(v10);
  if ( v10.n64_u32[0] <= 1uLL )
  {
    v5 = (value - 1) & v7;
  }
  else
  {
    v5 = *__k;
    if ( value <= v7 )
      v5 = v7 % value;
  }
  v11 = this->__bucket_list_.__ptr_.__value_[v5];
  if ( !v11 || (v12.__next_ = v11->__next_) == 0 )
  {
LABEL_18:
    v12.__next_ = ___Znwm(0x28u);
    v14 = *a4->__base_.__value_;
    v12.__next_[3].__next_ = 0;
    v12.__next_[4].__next_ = 0;
    v12.__next_->__next_ = 0;
    v12.__next_[1].__next_ = v7;
    LODWORD(v12.__next_[2].__next_) = v14;
    v15 = this->__p3_.__value_;
    v16 = (this->__p2_.__value_ + 1);
    if ( !value || (v15 * value) < v16 )
    {
      v17 = vcvtps_u32_f32(v16 / v15);
      if ( ((value < 3) | ((value & (value - 1)) != 0) | (2 * value)) >= v17 )
        v18 = (value < 3) | ((value & (value - 1)) != 0) | (2 * value);
      else
        v18 = v17;
      ___ZNSt6__ndk112__hash_tableINS_17__hash_value_typeIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEEEENS_22__unordered_map_hasherIiS9_NS_4hashIiEELb1EEENS_21__unordered_map_equalIiS9_NS_8equal_toIiEELb1EEENS_9allocatorIS9_EEE6rehashEm(
        this,
        v18);
      value = this->__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( value <= v7 )
          v5 = v7 % value;
        else
          v5 = v7;
      }
      else
      {
        v5 = (value - 1) & v7;
      }
    }
    v20 = this->__bucket_list_.__ptr_.__value_;
    v21 = this->__bucket_list_.__ptr_.__value_[v5];
    if ( v21 )
    {
      v12.__next_->__next_ = v21->__next_;
    }
    else
    {
      v12.__next_->__next_ = this->__p1_.__value_.__next_;
      this->__p1_.__value_ = v12;
      v20[v5] = &this->__p1_.__value_;
      if ( !v12.__next_->__next_ )
      {
LABEL_38:
        *&result.second = 1;
        ++this->__p2_.__value_;
        goto __done;
      }
      next = v12.__next_->__next_[1].__next_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( next >= value )
          next %= value;
      }
      else
      {
        next &= value - 1;
      }
      v21 = &this->__bucket_list_.__ptr_.__value_[next];
    }
    v21->__next_ = v12.__next_;
    goto LABEL_38;
  }
  while ( 1 )
  {
    v13 = v12.__next_[1].__next_;
    if ( v13 == v7 )
      goto LABEL_12;
    if ( v10.n64_u32[0] <= 1uLL )
    {
      v13 &= value - 1;
LABEL_11:
      if ( v13 != v5 )
        goto LABEL_18;
      goto LABEL_12;
    }
    if ( v13 < value )
      goto LABEL_11;
    if ( v13 % value != v5 )
      goto LABEL_18;
LABEL_12:
    if ( LODWORD(v12.__next_[2].__next_) == v7 )
      break;
    v12.__next_ = v12.__next_->__next_;
    if ( !v12.__next_ )
      goto LABEL_18;
  }
  *&result.second = 0;
__done:
  result.first.__node_ = v12.__next_;
  return result;
}
// A7AE78: variable 'v5' is possibly undefined

//----- (0000000000A7D89C) ----------------------------------------------------
const std::type_info *__fastcall __ZNKSt6__ndk110__function6__funcIZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0NS_9allocatorISC_EEFvRN8safe_jni5ProxyEiEE11target_typeEv(
        const std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_safejni-android_src_main_cpp_generated_installreferrerstatelistener_cpp:11:55),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_safejni-android_src_main_cpp_generated_installreferrerstatelistener_cpp:11:55)>,void (safe_jni::Proxy &,int)> *this)
{
  return &`typeinfo for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::$_0;
}
// D80440: using guessed type _UNKNOWN *`typeinfo for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::$_0;

//----- (0000000000A7D914) ----------------------------------------------------
const std::type_info *__fastcall __ZNKSt6__ndk110__function6__funcIZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListener6invokeEP10_jmethodIDP13_jobjectArrayE3__1NS_9allocatorISC_EEFvRN8safe_jni5ProxyEEE11target_typeEv(
        const std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_safejni-android_src_main_cpp_generated_installreferrerstatelistener_cpp:12:46),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_safejni-android_src_main_cpp_generated_installreferrerstatelistener_cpp:12:46)>,void (safe_jni::Proxy &)> *this)
{
  return &`typeinfo for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::$_1;
}
// D804D0: using guessed type _UNKNOWN *`typeinfo for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener::invoke(_jmethodID *,_jobjectArray *)::$_1;

//----- (0000000000A7EEB4) ----------------------------------------------------
std::tuple<_jobjectArray *,_jobject *> __fastcall __ZN8safe_jni11PrepareArgsIJNSt6__ndk16vectorIP7_jclassNS1_9allocatorIS4_EEEEN18safe_jni_generated4java4lang7reflect17InvocationHandlerEEE3valERKS7_RKSC_(
        const std::vector<_jclass *> *first,
        const safe_jni_generated::java::lang::reflect::InvocationHandler *args)
{
  _jclass **end; // x8
  std::__vector_base<_jclass *>::pointer begin; // x20
  signed __int64 v5; // x22
  char *v6; // x0
  char *v7; // x21
  char *v8; // x20
  __int64 v9; // x24
  unsigned __int64 v10; // x22
  JNIEnv *JniEnvEv; // x0
  _jobjectArray *v12; // x21
  JNIEnv *v13; // x0
  JNIEnv *v14; // x22
  __int64 v15; // x23
  __int64 v16; // x24
  _jobject *instance; // x19
  std::tuple<_jobjectArray *,_jobject *> result; // 0:x0.16

  begin = first->__begin_;
  end = first->__end_;
  v5 = end - first->__begin_;
  if ( end == first->__begin_ )
  {
    v7 = 0;
    v8 = 0;
  }
  else
  {
    if ( (v5 >> 3) >> 61 )
      __abort();
    v6 = ___Znwm(v5);
    v7 = v6;
    if ( v5 < 1 )
    {
      v8 = v6;
    }
    else
    {
      __memcpy(v6, begin, v5);
      v8 = v7;
      v7 += v5;
    }
  }
  v9 = v7 - v8;
  v10 = (v7 - v8) >> 3;
  if ( !safe_jni::Convert<_jclass *,void>::NewArray(int)::java_java_class )
    safe_jni::Convert<_jclass *,void>::NewArray(int)::java_java_class = ___ZN8safe_jni9FindClassEPKc("java/lang/Class");
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v12 = JniEnvEv->functions->NewObjectArray(
          JniEnvEv,
          v10,
          safe_jni::Convert<_jclass *,void>::NewArray(int)::java_java_class,
          0);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v10 >= 1 )
  {
    v14 = v13;
    v15 = 0;
    v16 = (v9 >> 3);
    do
    {
      v14->functions->SetObjectArrayElement(v14, v12, v15, *&v8[8 * v15]);
      ++v15;
    }
    while ( v15 < v16 );
  }
  instance = args->_instance;
  if ( v8 )
    ___ZdlPv(v8);
  result.__base_.__value_ = v12;
  result.__base_.__value_ = instance;
  return result;
}

//----- (0000000000B91AD0) ----------------------------------------------------
std::wostream *__fastcall __ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(std::wostream *this)
{
  int (**v2)(void); // x8
  char *v3; // x9
  std::wostream *v4; // x0
  __int64 v5; // x0
  std::wostream::sentry v7; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = this->_vptr$basic_ostream;
  if ( *&this->gap8[*(this->_vptr$basic_ostream - 3) + 32] )
  {
    v7.__ok_ = 0;
    v7.__os_ = this;
    v3 = *(v2 - 3) + this;
    if ( !*(v3 + 8) )
    {
      v4 = *(v3 + 17);
      if ( v4 )
      {
        ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(v4);
        v2 = this->_vptr$basic_ostream;
      }
      v7.__ok_ = 1;
      v5 = *(*(v2 - 3) + this + 40);
      if ( (*(*v5 + 48LL))(v5) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj(
          (this + *(this->_vptr$basic_ostream - 3)),
          *&this->gap8[*(this->_vptr$basic_ostream - 3) + 24] | 1);
    }
    ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE6sentryD2Ev(&v7);
  }
  return this;
}

//----- (0000000000B92030) ----------------------------------------------------
std::streamsize __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE9showmanycEv(std::wstreambuf *this)
{
  return 0;
}

//----- (0000000000B92038) ----------------------------------------------------
std::streamsize __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE6xsgetnEPwl(
        std::wstreambuf *this,
        std::wstreambuf::char_type *__s,
        std::streamsize __n)
{
  std::streamsize v6; // x19
  std::wstreambuf::char_type *ninp; // x1
  std::wstreambuf::char_type *einp; // x8
  __int64 v9; // x8
  size_t v10; // x23
  std::wstreambuf::char_type v11; // w0

  if ( __n >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      ninp = this->__ninp_;
      einp = this->__einp_;
      if ( ninp >= einp )
      {
        v11 = (*(this->_vptr$basic_streambuf + 10))(this);
        if ( v11 == -1 )
          return v6;
        *__s++ = v11;
        v10 = 1;
      }
      else
      {
        v9 = einp - ninp;
        if ( __n - v6 < v9 )
          v9 = __n - v6;
        if ( v9 >= 0x7FFFFFFF )
          v10 = 0x7FFFFFFF;
        else
          v10 = v9;
        if ( v10 )
        {
          __wmemcpy(__s, ninp, v10);
          ninp = this->__ninp_;
        }
        __s += v10;
        this->__ninp_ = &ninp[v10];
      }
      v6 += v10;
      if ( v6 >= __n )
        return v6;
    }
  }
  return 0;
}

//----- (0000000000B92238) ----------------------------------------------------
std::streamsize __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE6xsputnEPKwl(
        std::wstreambuf *this,
        const std::wstreambuf::char_type *__s,
        std::streamsize __n)
{
  std::streamsize v6; // x21
  wchar_t *nout; // x0
  std::wstreambuf::char_type *eout; // x8
  __int64 v9; // x8
  size_t v10; // x23

  if ( __n < 1 )
    return 0;
  v6 = 0;
  do
  {
    while ( 1 )
    {
      nout = this->__nout_;
      eout = this->__eout_;
      if ( nout < eout )
        break;
      if ( (*(this->_vptr$basic_streambuf + 13))(this, *__s) != -1 )
      {
        ++__s;
        if ( ++v6 < __n )
          continue;
      }
      return v6;
    }
    v9 = eout - nout;
    if ( __n - v6 >= v9 )
      v10 = v9;
    else
      v10 = __n - v6;
    if ( v10 )
    {
      __wmemcpy(nout, __s, v10);
      nout = this->__nout_;
    }
    __s += v10;
    v6 += v10;
    this->__nout_ = &nout[v10];
  }
  while ( v6 < __n );
  return v6;
}

//----- (0000000000B92704) ----------------------------------------------------
std::streamsize __fastcall __ZNSt6__ndk111__stdoutbufIcE6xsputnEPKcl(
        std::__stdoutbuf<char> *this,
        const std::__stdoutbuf<char>::char_type *__s,
        std::streamsize __n)
{
  std::streamsize v7; // x22

  if ( this->__always_noconv_ )
    return __fwrite(__s, 1u, __n, this->__file_);
  if ( __n < 1 )
    return 0;
  v7 = 0;
  while ( (*(this->_vptr$basic_streambuf + 13))(this, __s[v7]) != -1 )
  {
    if ( __n == ++v7 )
      return __n;
  }
  return v7;
}

//----- (0000000000B92A30) ----------------------------------------------------
std::streamsize __fastcall __ZNSt6__ndk111__stdoutbufIwE6xsputnEPKwl(
        std::__stdoutbuf<wchar_t> *this,
        const std::__stdoutbuf<wchar_t>::char_type *__s,
        std::streamsize __n)
{
  std::streamsize v7; // x22

  if ( this->__always_noconv_ )
    return __fwrite(__s, 4u, __n, this->__file_);
  if ( __n < 1 )
    return 0;
  v7 = 0;
  while ( (*(this->_vptr$basic_streambuf + 13))(this, __s[v7]) != -1 )
  {
    if ( __n == ++v7 )
      return __n;
  }
  return v7;
}
