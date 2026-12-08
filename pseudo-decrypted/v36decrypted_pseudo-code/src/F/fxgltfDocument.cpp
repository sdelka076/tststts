//
// Group: fxgltfDocument
// Total functions: 2
//

//----- (00000000009A8908) ----------------------------------------------------
__int64 __fastcall fx::gltf::Document::operator=(__int64 a1, __int64 a2)
{
  void **v4; // x23
  __int64 v5; // x25
  __int64 v6; // x21
  void *v7; // x0
  void **v8; // x24
  __int64 v9; // x25
  __int64 v10; // x21
  void *v11; // x0
  void **v12; // x22
  __int64 v13; // x24
  __int64 v14; // x25
  __int64 v15; // x26
  __int64 v16; // x28
  void *v17; // x0
  void *v18; // x0
  void **v19; // x22
  __int64 v20; // x24
  __int64 v21; // x26
  __int64 v22; // x25
  char v23; // t1
  void *v24; // x0
  void **v25; // x22
  __int64 v26; // x24
  __int64 v27; // x25
  void *v28; // x0
  __int64 v29; // x26
  __int64 v30; // x28
  __int64 v31; // x26
  void **v32; // x21
  __int64 v33; // x22
  void **v34; // x25
  void *v35; // x0
  __int64 v36; // x25
  __int64 v37; // x26
  void **v38; // x24
  __int64 v39; // x27
  __int64 v40; // x23
  void *v41; // x0
  void *v42; // x0
  void *v43; // x0
  void **v44; // x24
  __int64 v45; // x25
  _OWORD *v46; // x22
  __int64 v47; // x27
  __int64 v48; // x26
  char v49; // t1
  void *v50; // x0
  __int64 v51; // x25
  __int64 v52; // x26
  void **v53; // x24
  void *v54; // x0
  void *v55; // x0
  __int64 v56; // x23
  void **v57; // x24
  __int64 v58; // x25
  _OWORD *v59; // x22
  __int64 v60; // x26
  void *v61; // x0
  void *v62; // x0
  __int64 v63; // x23
  __int64 v64; // x25
  __int64 v65; // x27
  void **v66; // x24
  __int64 v67; // x26
  char v68; // t1
  void *v69; // x0
  void **v70; // x25
  void **v71; // x8
  void **v72; // x24
  void **v73; // x26
  char v74; // t1
  void *v75; // x0
  __int64 v76; // x24
  void **v77; // x22
  _OWORD *v78; // x21
  __int64 v79; // x8
  __int64 v80; // x23
  char v81; // t1
  void *v82; // x0
  char v83; // w8
  __int64 v84; // x9
  char v85; // w1
  __int64 v86; // x8
  __int64 v88; // [xsp+18h] [xbp-58h] BYREF

  fx::gltf::Asset::operator=(a1, a2);
  v4 = (a1 + 112);
  v5 = *(a1 + 112);
  if ( v5 )
  {
    v6 = *(a1 + 120);
    if ( v6 == v5 )
    {
      v7 = *(a1 + 112);
    }
    else
    {
      do
      {
        v6 -= 192;
        std::allocator<fx::gltf::Accessor>::destroy(a1 + 128, v6);
      }
      while ( v5 != v6 );
      v7 = *v4;
    }
    *(a1 + 120) = v5;
    ___ZdlPv(v7);
    *v4 = 0;
    *(a1 + 120) = 0;
    *(a1 + 128) = 0;
  }
  *(a1 + 112) = *(a2 + 112);
  *(a1 + 128) = *(a2 + 128);
  *(a2 + 112) = 0;
  *(a2 + 120) = 0;
  *(a2 + 128) = 0;
  v8 = (a1 + 136);
  v9 = *(a1 + 136);
  if ( v9 )
  {
    v10 = *(a1 + 144);
    if ( v10 == v9 )
    {
      v11 = *(a1 + 136);
    }
    else
    {
      do
      {
        v10 -= 88;
        fx::gltf::Animation::~Animation(v10);
      }
      while ( v9 != v10 );
      v11 = *v8;
    }
    *(a1 + 144) = v9;
    ___ZdlPv(v11);
    *v8 = 0;
    *(a1 + 144) = 0;
    *(a1 + 152) = 0;
  }
  *(a1 + 136) = *(a2 + 136);
  *(a1 + 152) = *(a2 + 152);
  *(a2 + 136) = 0;
  *(a2 + 144) = 0;
  *(a2 + 152) = 0;
  v12 = (a1 + 160);
  v13 = *(a1 + 160);
  if ( v13 )
  {
    v14 = *(a1 + 168);
    if ( v14 == v13 )
    {
      v18 = *(a1 + 160);
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = v14 + v15;
        v17 = *(v14 + v15 - 24);
        if ( v17 )
        {
          *(v16 - 16) = v17;
          ___ZdlPv(v17);
        }
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v16 - 32),
          *(v16 - 40));
        if ( (*(v16 - 64) & 1) != 0 )
          ___ZdlPv(*(v14 + v15 - 48));
        if ( (*(v14 + v15 - 88) & 1) != 0 )
          ___ZdlPv(*(v14 + v15 - 72));
        v15 -= 96;
      }
      while ( v13 - v14 != v15 );
      v18 = *v12;
    }
    *(a1 + 168) = v13;
    ___ZdlPv(v18);
    *v12 = 0;
    *(a1 + 168) = 0;
    *(a1 + 176) = 0;
  }
  *(a1 + 160) = *(a2 + 160);
  *(a1 + 176) = *(a2 + 176);
  *(a2 + 160) = 0;
  *(a2 + 168) = 0;
  *(a2 + 176) = 0;
  v19 = (a1 + 184);
  v20 = *(a1 + 184);
  if ( v20 )
  {
    v21 = *(a1 + 192);
    if ( v21 == v20 )
    {
      v24 = *(a1 + 184);
    }
    else
    {
      v22 = *(a1 + 192);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v21 - 8),
          *(v21 - 16));
        v23 = *(v22 - 64);
        v22 -= 64;
        if ( (v23 & 1) != 0 )
          ___ZdlPv(*(v21 - 48));
        v21 = v22;
      }
      while ( v20 != v22 );
      v24 = *v19;
    }
    *(a1 + 192) = v20;
    ___ZdlPv(v24);
    *v19 = 0;
    *(a1 + 192) = 0;
    *(a1 + 200) = 0;
  }
  *(a1 + 184) = *(a2 + 184);
  *(a1 + 200) = *(a2 + 200);
  *(a2 + 184) = 0;
  *(a2 + 192) = 0;
  *(a2 + 200) = 0;
  std::vector<fx::gltf::Camera>::__move_assign((a1 + 208), a2 + 208);
  v25 = (a1 + 232);
  v26 = *(a1 + 232);
  if ( v26 )
  {
    v27 = *(a1 + 240);
    if ( v27 == v26 )
    {
      v28 = *(a1 + 232);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v27 - 8),
          *(v27 - 16));
        if ( (*(v27 - 40) & 1) != 0 )
          ___ZdlPv(*(v27 - 24));
        if ( (*(v27 - 64) & 1) != 0 )
          ___ZdlPv(*(v27 - 48));
        v29 = v27 - 96;
        if ( (*(v27 - 88) & 1) != 0 )
          ___ZdlPv(*(v27 - 72));
        v27 -= 96;
      }
      while ( v26 != v29 );
      v28 = *v25;
    }
    *(a1 + 240) = v26;
    ___ZdlPv(v28);
    *v25 = 0;
    *(a1 + 240) = 0;
    *(a1 + 248) = 0;
  }
  v30 = a2 + 280;
  *(a1 + 232) = *(a2 + 232);
  *(a1 + 248) = *(a2 + 248);
  *(a2 + 232) = 0;
  *(a2 + 240) = 0;
  *(a2 + 248) = 0;
  v31 = *(a1 + 256);
  v32 = (a1 + 280);
  if ( v31 )
  {
    v33 = *(a1 + 264);
    v34 = (a1 + 256);
    if ( v33 == v31 )
    {
      v35 = *(a1 + 256);
    }
    else
    {
      do
      {
        v33 -= 240;
        fx::gltf::Material::~Material(v33);
      }
      while ( v31 != v33 );
      v35 = *v34;
    }
    *(a1 + 264) = v31;
    ___ZdlPv(v35);
    *v34 = 0;
    *(a1 + 264) = 0;
    *(a1 + 272) = 0;
  }
  *(a1 + 256) = *(a2 + 256);
  *(a1 + 272) = *(a2 + 272);
  *(a2 + 256) = 0;
  *(a2 + 264) = 0;
  *(a2 + 272) = 0;
  if ( *(a1 + 280) )
  {
    std::__vector_base<fx::gltf::Mesh>::clear((a1 + 280));
    ___ZdlPv(*v32);
    *v32 = 0;
    *(a1 + 288) = 0;
    *(a1 + 296) = 0;
  }
  *v32 = *v30;
  *(a1 + 296) = *(a2 + 296);
  *v30 = 0;
  *(a2 + 288) = 0;
  *(a2 + 296) = 0;
  v36 = *(a1 + 304);
  if ( v36 )
  {
    v37 = *(a1 + 312);
    v38 = (a1 + 304);
    if ( v37 == v36 )
    {
      v43 = *(a1 + 304);
    }
    else
    {
      v39 = 0;
      do
      {
        v40 = v37 + v39;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v37 + v39 - 8),
          *(v37 + v39 - 16));
        v41 = *(v37 + v39 - 40);
        if ( v41 )
        {
          *(v40 - 32) = v41;
          ___ZdlPv(v41);
        }
        v42 = *(v40 - 64);
        if ( v42 )
        {
          *(v37 + v39 - 56) = v42;
          ___ZdlPv(v42);
        }
        if ( (*(v37 + v39 - 208) & 1) != 0 )
          ___ZdlPv(*(v37 + v39 - 192));
        v39 -= 208;
      }
      while ( v36 - v37 != v39 );
      v43 = *v38;
      v30 = a2 + 280;
    }
    *(a1 + 312) = v36;
    ___ZdlPv(v43);
    *v38 = 0;
    *(a1 + 312) = 0;
    *(a1 + 320) = 0;
  }
  v44 = (a1 + 328);
  *(a1 + 304) = *(a2 + 304);
  *(a1 + 320) = *(a2 + 320);
  *(a2 + 304) = 0;
  *(a2 + 312) = 0;
  *(a2 + 320) = 0;
  v45 = *(a1 + 328);
  v46 = (v30 + 48);
  if ( v45 )
  {
    v47 = *(a1 + 336);
    if ( v47 == v45 )
    {
      v50 = *(a1 + 328);
    }
    else
    {
      v48 = *(a1 + 336);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v47 - 8),
          *(v47 - 16));
        v49 = *(v48 - 48);
        v48 -= 48;
        if ( (v49 & 1) != 0 )
          ___ZdlPv(*(v47 - 32));
        v47 = v48;
      }
      while ( v45 != v48 );
      v50 = *v44;
    }
    *(a1 + 336) = v45;
    ___ZdlPv(v50);
    *v44 = 0;
    *(a1 + 336) = 0;
    *(a1 + 344) = 0;
  }
  *v44 = *v46;
  *(a1 + 344) = *(a2 + 344);
  *v46 = 0;
  *(v30 + 56) = 0;
  *(v30 + 64) = 0;
  v51 = *(a1 + 352);
  if ( v51 )
  {
    v52 = *(a1 + 360);
    v53 = (a1 + 352);
    if ( v52 == v51 )
    {
      v54 = *(a1 + 352);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v52 - 8),
          *(v52 - 16));
        v55 = *(v52 - 40);
        if ( v55 )
        {
          *(v52 - 32) = v55;
          ___ZdlPv(v55);
        }
        v56 = v52 - 64;
        if ( (*(v52 - 64) & 1) != 0 )
          ___ZdlPv(*(v52 - 48));
        v52 -= 64;
      }
      while ( v51 != v56 );
      v54 = *v53;
    }
    *(a1 + 360) = v51;
    ___ZdlPv(v54);
    *v53 = 0;
    *(a1 + 360) = 0;
    *(a1 + 368) = 0;
  }
  v57 = (a1 + 376);
  *(a1 + 352) = *(a2 + 352);
  *(a1 + 368) = *(a2 + 368);
  *(a2 + 352) = 0;
  *(a2 + 360) = 0;
  *(a2 + 368) = 0;
  v58 = *(a1 + 376);
  v59 = (v30 + 96);
  if ( v58 )
  {
    v60 = *(a1 + 384);
    if ( v60 == v58 )
    {
      v61 = *(a1 + 376);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v60 - 8),
          *(v60 - 16));
        v62 = *(v60 - 40);
        if ( v62 )
        {
          *(v60 - 32) = v62;
          ___ZdlPv(v62);
        }
        v63 = v60 - 72;
        if ( (*(v60 - 64) & 1) != 0 )
          ___ZdlPv(*(v60 - 48));
        v60 -= 72;
      }
      while ( v58 != v63 );
      v61 = *v57;
    }
    *(a1 + 384) = v58;
    ___ZdlPv(v61);
    *v57 = 0;
    *(a1 + 384) = 0;
    *(a1 + 392) = 0;
  }
  *v57 = *v59;
  *(a1 + 392) = *(a2 + 392);
  *v59 = 0;
  *(v30 + 104) = 0;
  *(v30 + 112) = 0;
  v64 = *(a1 + 400);
  if ( v64 )
  {
    v65 = *(a1 + 408);
    v66 = (a1 + 400);
    if ( v65 == v64 )
    {
      v69 = *(a1 + 400);
    }
    else
    {
      v67 = *(a1 + 408);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v65 - 8),
          *(v65 - 16));
        v68 = *(v67 - 48);
        v67 -= 48;
        if ( (v68 & 1) != 0 )
          ___ZdlPv(*(v65 - 32));
        v65 = v67;
      }
      while ( v64 != v67 );
      v69 = *v66;
    }
    *(a1 + 408) = v64;
    ___ZdlPv(v69);
    *v66 = 0;
    *(a1 + 408) = 0;
    *(a1 + 416) = 0;
  }
  *(a1 + 400) = *(a2 + 400);
  *(a1 + 416) = *(a2 + 416);
  *(a2 + 400) = 0;
  *(a2 + 408) = 0;
  *(a2 + 416) = 0;
  v70 = *(a1 + 432);
  *(a1 + 424) = *(a2 + 424);
  if ( v70 )
  {
    v71 = *(a1 + 440);
    v72 = (a1 + 432);
    if ( v71 == v70 )
    {
      v75 = v70;
    }
    else
    {
      v73 = v71 - 3;
      if ( (*(v71 - 3) & 1) != 0 )
        goto LABEL_111;
      while ( 1 )
      {
        v71 = v73;
        if ( v70 == v73 )
          break;
        v74 = *(v73 - 24);
        v73 -= 3;
        if ( (v74 & 1) != 0 )
LABEL_111:
          ___ZdlPv(*(v71 - 1));
      }
      v75 = *v72;
    }
    *(a1 + 440) = v70;
    ___ZdlPv(v75);
    *v72 = 0;
    *(a1 + 440) = 0;
    *(a1 + 448) = 0;
  }
  *(a1 + 432) = *(a2 + 432);
  *(a1 + 448) = *(a2 + 448);
  *(a2 + 432) = 0;
  *(a2 + 440) = 0;
  *(a2 + 448) = 0;
  v76 = *(a1 + 456);
  v77 = (a1 + 456);
  v78 = (v30 + 176);
  if ( v76 )
  {
    v79 = *(a1 + 464);
    if ( v79 == v76 )
    {
      v82 = *(a1 + 456);
    }
    else
    {
      v80 = v79 - 24;
      if ( (*(v79 - 24) & 1) != 0 )
        goto LABEL_120;
      while ( 1 )
      {
        v79 = v80;
        if ( v76 == v80 )
          break;
        v81 = *(v80 - 24);
        v80 -= 24;
        if ( (v81 & 1) != 0 )
LABEL_120:
          ___ZdlPv(*(v79 - 8));
      }
      v82 = *v77;
    }
    *(a1 + 464) = v76;
    ___ZdlPv(v82);
    *v77 = 0;
    *(a1 + 464) = 0;
    *(a1 + 472) = 0;
  }
  *v77 = *v78;
  *(a1 + 472) = *(a2 + 472);
  *v78 = 0;
  *(v30 + 184) = 0;
  *(v30 + 192) = 0;
  v83 = *(a2 + 480);
  v84 = *(a2 + 488);
  *(a2 + 480) = 0;
  *(a2 + 488) = 0;
  v85 = *(a1 + 480);
  *(a1 + 480) = v83;
  v86 = *(a1 + 488);
  *(a1 + 488) = v84;
  v88 = v86;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v88,
    v85);
  return a1;
}

//----- (0000000000A26AC8) ----------------------------------------------------
void __fastcall fx::gltf::Document::~Document(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  char v5; // t1
  void *v6; // x0
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x21
  char v10; // t1
  void *v11; // x0
  __int64 v12; // x20
  __int64 v13; // x22
  __int64 v14; // x21
  char v15; // t1
  void *v16; // x0
  __int64 v17; // x20
  __int64 v18; // x21
  void *v19; // x0
  void *v20; // x0
  __int64 v21; // x22
  __int64 v22; // x20
  __int64 v23; // x21
  void *v24; // x0
  void *v25; // x0
  __int64 v26; // x22
  __int64 v27; // x20
  __int64 v28; // x22
  __int64 v29; // x21
  char v30; // t1
  void *v31; // x0
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x24
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  __int64 v39; // x21
  __int64 v40; // x20
  void *v41; // x0
  __int64 v42; // x20
  __int64 v43; // x21
  void *v44; // x0
  __int64 v45; // x22
  __int64 v46; // x20
  __int64 v47; // x22
  __int64 v48; // x21
  char v49; // t1
  void *v50; // x0
  __int64 v51; // x20
  __int64 v52; // x22
  __int64 v53; // x21
  char v54; // t1
  void *v55; // x0
  __int64 v56; // x20
  __int64 v57; // x21
  __int64 v58; // x22
  __int64 v59; // x24
  void *v60; // x0
  void *v61; // x0
  __int64 v62; // x21
  __int64 v63; // x20
  void *v64; // x0
  __int64 v65; // x22
  __int64 v66; // x20
  void *v67; // x0

  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 488),
    *(a1 + 480));
  v2 = *(a1 + 456);
  if ( v2 )
  {
    v3 = *(a1 + 464);
    if ( v3 == v2 )
    {
      v6 = *(a1 + 456);
    }
    else
    {
      v4 = v3 - 24;
      if ( (*(v3 - 24) & 1) != 0 )
        goto LABEL_6;
      while ( 1 )
      {
        v3 = v4;
        if ( v2 == v4 )
          break;
        v5 = *(v4 - 24);
        v4 -= 24;
        if ( (v5 & 1) != 0 )
LABEL_6:
          ___ZdlPv(*(v3 - 8));
      }
      v6 = *(a1 + 456);
    }
    *(a1 + 464) = v2;
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 432);
  if ( v7 )
  {
    v8 = *(a1 + 440);
    if ( v8 == v7 )
    {
      v11 = *(a1 + 432);
    }
    else
    {
      v9 = v8 - 24;
      if ( (*(v8 - 24) & 1) != 0 )
        goto LABEL_15;
      while ( 1 )
      {
        v8 = v9;
        if ( v7 == v9 )
          break;
        v10 = *(v9 - 24);
        v9 -= 24;
        if ( (v10 & 1) != 0 )
LABEL_15:
          ___ZdlPv(*(v8 - 8));
      }
      v11 = *(a1 + 432);
    }
    *(a1 + 440) = v7;
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 400);
  if ( v12 )
  {
    v13 = *(a1 + 408);
    if ( v13 == v12 )
    {
      v16 = *(a1 + 400);
    }
    else
    {
      v14 = *(a1 + 408);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v13 - 8),
          *(v13 - 16));
        v15 = *(v14 - 48);
        v14 -= 48;
        if ( (v15 & 1) != 0 )
          ___ZdlPv(*(v13 - 32));
        v13 = v14;
      }
      while ( v12 != v14 );
      v16 = *(a1 + 400);
    }
    *(a1 + 408) = v12;
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 376);
  if ( v17 )
  {
    v18 = *(a1 + 384);
    if ( v18 == v17 )
    {
      v19 = *(a1 + 376);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v18 - 8),
          *(v18 - 16));
        v20 = *(v18 - 40);
        if ( v20 )
        {
          *(v18 - 32) = v20;
          ___ZdlPv(v20);
        }
        v21 = v18 - 72;
        if ( (*(v18 - 64) & 1) != 0 )
          ___ZdlPv(*(v18 - 48));
        v18 -= 72;
      }
      while ( v17 != v21 );
      v19 = *(a1 + 376);
    }
    *(a1 + 384) = v17;
    ___ZdlPv(v19);
  }
  v22 = *(a1 + 352);
  if ( v22 )
  {
    v23 = *(a1 + 360);
    if ( v23 == v22 )
    {
      v24 = *(a1 + 352);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v23 - 8),
          *(v23 - 16));
        v25 = *(v23 - 40);
        if ( v25 )
        {
          *(v23 - 32) = v25;
          ___ZdlPv(v25);
        }
        v26 = v23 - 64;
        if ( (*(v23 - 64) & 1) != 0 )
          ___ZdlPv(*(v23 - 48));
        v23 -= 64;
      }
      while ( v22 != v26 );
      v24 = *(a1 + 352);
    }
    *(a1 + 360) = v22;
    ___ZdlPv(v24);
  }
  v27 = *(a1 + 328);
  if ( v27 )
  {
    v28 = *(a1 + 336);
    if ( v28 == v27 )
    {
      v31 = *(a1 + 328);
    }
    else
    {
      v29 = *(a1 + 336);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v28 - 8),
          *(v28 - 16));
        v30 = *(v29 - 48);
        v29 -= 48;
        if ( (v30 & 1) != 0 )
          ___ZdlPv(*(v28 - 32));
        v28 = v29;
      }
      while ( v27 != v29 );
      v31 = *(a1 + 328);
    }
    *(a1 + 336) = v27;
    ___ZdlPv(v31);
  }
  v32 = *(a1 + 304);
  if ( v32 )
  {
    v33 = *(a1 + 312);
    if ( v33 == v32 )
    {
      v38 = *(a1 + 304);
    }
    else
    {
      v34 = 0;
      do
      {
        v35 = v33 + v34;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v33 + v34 - 8),
          *(v33 + v34 - 16));
        v36 = *(v33 + v34 - 40);
        if ( v36 )
        {
          *(v35 - 32) = v36;
          ___ZdlPv(v36);
        }
        v37 = *(v35 - 64);
        if ( v37 )
        {
          *(v33 + v34 - 56) = v37;
          ___ZdlPv(v37);
        }
        if ( (*(v33 + v34 - 208) & 1) != 0 )
          ___ZdlPv(*(v33 + v34 - 192));
        v34 -= 208;
      }
      while ( v32 - v33 != v34 );
      v38 = *(a1 + 304);
    }
    *(a1 + 312) = v32;
    ___ZdlPv(v38);
  }
  if ( *(a1 + 280) )
  {
    std::__vector_base<fx::gltf::Mesh>::clear((a1 + 280));
    ___ZdlPv(*(a1 + 280));
  }
  v39 = *(a1 + 256);
  if ( v39 )
  {
    v40 = *(a1 + 264);
    if ( v40 == v39 )
    {
      v41 = *(a1 + 256);
    }
    else
    {
      do
      {
        v40 -= 240;
        fx::gltf::Material::~Material(v40);
      }
      while ( v39 != v40 );
      v41 = *(a1 + 256);
    }
    *(a1 + 264) = v39;
    ___ZdlPv(v41);
  }
  v42 = *(a1 + 232);
  if ( v42 )
  {
    v43 = *(a1 + 240);
    if ( v43 == v42 )
    {
      v44 = *(a1 + 232);
    }
    else
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v43 - 8),
          *(v43 - 16));
        if ( (*(v43 - 40) & 1) != 0 )
          ___ZdlPv(*(v43 - 24));
        if ( (*(v43 - 64) & 1) != 0 )
          ___ZdlPv(*(v43 - 48));
        v45 = v43 - 96;
        if ( (*(v43 - 88) & 1) != 0 )
          ___ZdlPv(*(v43 - 72));
        v43 -= 96;
      }
      while ( v42 != v45 );
      v44 = *(a1 + 232);
    }
    *(a1 + 240) = v42;
    ___ZdlPv(v44);
  }
  v46 = *(a1 + 208);
  if ( v46 )
  {
    v47 = *(a1 + 216);
    if ( v47 == v46 )
    {
      v50 = *(a1 + 208);
    }
    else
    {
      v48 = *(a1 + 216);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v47 - 8),
          *(v47 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v47 - 24),
          *(v47 - 32));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v47 - 56),
          *(v47 - 64));
        v49 = *(v48 - 112);
        v48 -= 112;
        if ( (v49 & 1) != 0 )
          ___ZdlPv(*(v47 - 96));
        v47 = v48;
      }
      while ( v46 != v48 );
      v50 = *(a1 + 208);
    }
    *(a1 + 216) = v46;
    ___ZdlPv(v50);
  }
  v51 = *(a1 + 184);
  if ( v51 )
  {
    v52 = *(a1 + 192);
    if ( v52 == v51 )
    {
      v55 = *(a1 + 184);
    }
    else
    {
      v53 = *(a1 + 192);
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v52 - 8),
          *(v52 - 16));
        v54 = *(v53 - 64);
        v53 -= 64;
        if ( (v54 & 1) != 0 )
          ___ZdlPv(*(v52 - 48));
        v52 = v53;
      }
      while ( v51 != v53 );
      v55 = *(a1 + 184);
    }
    *(a1 + 192) = v51;
    ___ZdlPv(v55);
  }
  v56 = *(a1 + 160);
  if ( v56 )
  {
    v57 = *(a1 + 168);
    if ( v57 == v56 )
    {
      v61 = *(a1 + 160);
    }
    else
    {
      v58 = 0;
      do
      {
        v59 = v57 + v58;
        v60 = *(v57 + v58 - 24);
        if ( v60 )
        {
          *(v59 - 16) = v60;
          ___ZdlPv(v60);
        }
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v59 - 32),
          *(v59 - 40));
        if ( (*(v59 - 64) & 1) != 0 )
          ___ZdlPv(*(v57 + v58 - 48));
        if ( (*(v57 + v58 - 88) & 1) != 0 )
          ___ZdlPv(*(v57 + v58 - 72));
        v58 -= 96;
      }
      while ( v56 - v57 != v58 );
      v61 = *(a1 + 160);
    }
    *(a1 + 168) = v56;
    ___ZdlPv(v61);
  }
  v62 = *(a1 + 136);
  if ( v62 )
  {
    v63 = *(a1 + 144);
    if ( v63 == v62 )
    {
      v64 = *(a1 + 136);
    }
    else
    {
      do
      {
        v63 -= 88;
        fx::gltf::Animation::~Animation(v63);
      }
      while ( v62 != v63 );
      v64 = *(a1 + 136);
    }
    *(a1 + 144) = v62;
    ___ZdlPv(v64);
  }
  v65 = *(a1 + 112);
  if ( v65 )
  {
    v66 = *(a1 + 120);
    if ( v66 == v65 )
    {
      v67 = *(a1 + 112);
    }
    else
    {
      do
      {
        v66 -= 192;
        std::allocator<fx::gltf::Accessor>::destroy(a1 + 128, v66);
      }
      while ( v65 != v66 );
      v67 = *(a1 + 112);
    }
    *(a1 + 120) = v65;
    ___ZdlPv(v67);
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 104),
    *(a1 + 96));
  if ( (*(a1 + 72) & 1) != 0 )
  {
    ___ZdlPv(*(a1 + 88));
    if ( (*(a1 + 48) & 1) == 0 )
    {
LABEL_135:
      if ( (*(a1 + 24) & 1) == 0 )
        goto LABEL_136;
      goto LABEL_140;
    }
  }
  else if ( (*(a1 + 48) & 1) == 0 )
  {
    goto LABEL_135;
  }
  ___ZdlPv(*(a1 + 64));
  if ( (*(a1 + 24) & 1) == 0 )
  {
LABEL_136:
    if ( (*a1 & 1) == 0 )
      return;
LABEL_141:
    ___ZdlPv(*(a1 + 16));
    return;
  }
LABEL_140:
  ___ZdlPv(*(a1 + 40));
  if ( (*a1 & 1) != 0 )
    goto LABEL_141;
}
