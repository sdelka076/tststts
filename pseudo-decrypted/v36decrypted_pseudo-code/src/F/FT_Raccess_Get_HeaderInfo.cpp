//
// Group: FT_Raccess_Get_HeaderInfo
// Total functions: 2
//

//----- (0000000000180640) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __FT_Raccess_Get_HeaderInfo(
        FT_Library library,
        FT_Stream stream,
        unsigned __int64 rfork_offset,
        FT_Long *map_offset,
        FT_Long *rdata_pos)
{
  return _FT_Raccess_Get_HeaderInfo(library, stream, rfork_offset, map_offset, rdata_pos);
}

//----- (0000000000A89230) ----------------------------------------------------
__int64 __fastcall _FT_Raccess_Get_HeaderInfo(
        FT_Library library,
        FT_Stream stream,
        unsigned __int64 rfork_offset,
        FT_Long *map_offset,
        FT_Long *rdata_pos)
{
  FT_Stream_IoFunc read; // x8
  unsigned __int64 size; // x8
  bool v11; // cc
  unsigned __int64 v12; // x8
  FT_Stream_IoFunc v13; // x9
  unsigned __int64 v14; // x23
  __int64 result; // x0
  unsigned __int8 v16; // w10
  unsigned __int8 v17; // w9
  unsigned __int8 v18; // w11
  signed __int64 v19; // x8
  signed __int64 v20; // x10
  unsigned __int64 v21; // x16
  unsigned __int8 v22; // w9
  unsigned __int64 v23; // x12
  __int64 v24; // x11
  unsigned __int64 v25; // x13
  FT_Long v26; // x8
  unsigned __int64 v27; // x21
  FT_Stream_IoFunc v28; // x8
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x8
  FT_Stream_IoFunc v31; // x9
  unsigned __int64 v32; // x22
  unsigned __int64 pos; // x1
  FT_Stream_IoFunc v34; // x8
  unsigned __int64 v35; // x22
  FT_Stream_IoFunc v36; // x8
  unsigned __int8 *v37; // x8
  unsigned __int64 v38; // x9
  FT_Stream_IoFunc v39; // x8
  _BYTE v40[4]; // [xsp+4h] [xbp-6Ch] BYREF
  unsigned __int8 v41; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int8 v42; // [xsp+9h] [xbp-67h]
  unsigned __int8 v43; // [xsp+Ah] [xbp-66h]
  unsigned __int8 v44; // [xsp+Bh] [xbp-65h]
  unsigned __int8 v45; // [xsp+Ch] [xbp-64h]
  unsigned __int8 v46; // [xsp+Dh] [xbp-63h]
  unsigned __int8 v47; // [xsp+Eh] [xbp-62h]
  unsigned __int8 v48; // [xsp+Fh] [xbp-61h]
  unsigned __int8 v49; // [xsp+10h] [xbp-60h]
  unsigned __int8 v50; // [xsp+11h] [xbp-5Fh]
  unsigned __int8 v51; // [xsp+12h] [xbp-5Eh]
  unsigned __int8 v52; // [xsp+13h] [xbp-5Dh]
  unsigned __int8 v53; // [xsp+14h] [xbp-5Ch]
  unsigned __int8 v54; // [xsp+15h] [xbp-5Bh]
  unsigned __int8 v55; // [xsp+16h] [xbp-5Ah]
  unsigned __int8 v56; // [xsp+17h] [xbp-59h]
  unsigned __int8 v57; // [xsp+18h] [xbp-58h] BYREF
  unsigned __int8 v58; // [xsp+19h] [xbp-57h]
  unsigned __int8 v59; // [xsp+1Ah] [xbp-56h]
  unsigned __int8 v60; // [xsp+1Bh] [xbp-55h]
  unsigned __int8 v61; // [xsp+1Ch] [xbp-54h]
  unsigned __int8 v62; // [xsp+1Dh] [xbp-53h]
  unsigned __int8 v63; // [xsp+1Eh] [xbp-52h]
  unsigned __int8 v64; // [xsp+1Fh] [xbp-51h]
  unsigned __int8 v65; // [xsp+20h] [xbp-50h]
  unsigned __int8 v66; // [xsp+21h] [xbp-4Fh]
  unsigned __int8 v67; // [xsp+22h] [xbp-4Eh]
  unsigned __int8 v68; // [xsp+23h] [xbp-4Dh]
  unsigned __int8 v69; // [xsp+24h] [xbp-4Ch]
  unsigned __int8 v70; // [xsp+25h] [xbp-4Bh]
  unsigned __int8 v71; // [xsp+26h] [xbp-4Ah]
  unsigned __int8 v72; // [xsp+27h] [xbp-49h]
  __int64 v73; // [xsp+28h] [xbp-48h]

  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  read = stream->read;
  if ( read )
  {
    if ( read(stream, rfork_offset, 0, 0) )
      return 85;
    size = stream->size;
  }
  else
  {
    size = stream->size;
    if ( size < rfork_offset )
      return 85;
  }
  v11 = size > rfork_offset;
  v12 = size - rfork_offset;
  stream->pos = rfork_offset;
  if ( !v11 )
    return 85;
  v13 = stream->read;
  if ( v13 )
  {
    v14 = v13(stream, rfork_offset, &v57, 16u);
  }
  else
  {
    v14 = v12 >= 0x10 ? 16LL : v12;
    ____memcpy_chk(&v57, &stream->base[rfork_offset], v14, 16);
  }
  stream->pos = v14 + rfork_offset;
  if ( v14 < 0x10 )
    return 85;
  if ( v57 < 0 )
    return 2;
  v16 = v61;
  if ( v61 < 0 )
    return 2;
  v17 = v65;
  if ( v65 < 0 )
    return 2;
  v18 = v69;
  if ( v69 < 0 )
    return 2;
  v19 = (v57 << 24) & 0xFFFFFFFFFF0000FFLL | (v58 << 16) | (v59 << 8) | v60;
  *rdata_pos = v19;
  v20 = (v16 << 24) & 0xFFFFFFFFFF0000FFLL | (v62 << 16) | (v63 << 8) | v64;
  if ( !v20 )
    return 2;
  v21 = (v17 << 24) & 0xFFFFFFFFFF00FFFFLL | (v66 << 16);
  v22 = v72;
  v23 = v21 & 0xFFFFFFFFFFFF00FFLL | (v67 << 8) | v68;
  v24 = (v18 << 24) | (v70 << 16) | (v71 << 8) | v72;
  if ( v19 >= v20 )
  {
    if ( v19 - v24 < v20 )
      return 2;
  }
  else if ( (v20 - v23) < v19 )
  {
    return 2;
  }
  result = 2;
  if ( (0x7FFFFFFFFFFFFFFFLL - v23) >= v19 && 0x7FFFFFFFFFFFFFFFLL - v24 >= v20 )
  {
    if ( (0x7FFFFFFFFFFFFFFFLL - (v19 + v23)) < rfork_offset )
      return 2;
    if ( 0x7FFFFFFFFFFFFFFFLL - (v20 + v24) < rfork_offset )
      return 2;
    v25 = stream->size;
    v26 = v19 + rfork_offset;
    if ( v26 + v23 > v25 )
      return 2;
    v27 = v20 + rfork_offset;
    if ( v27 + v24 > v25 )
      return 2;
    *rdata_pos = v26;
    v28 = stream->read;
    if ( v28 )
    {
      if ( v28(stream, v27, 0, 0) )
        return 85;
      v22 = v72;
      v29 = stream->size;
    }
    else
    {
      v29 = stream->size;
      if ( v29 < v27 )
        return 85;
    }
    v11 = v29 > v27;
    v30 = v29 - v27;
    stream->pos = v27;
    v56 = v22 + 1;
    if ( !v11 )
      return 85;
    v31 = stream->read;
    if ( v31 )
    {
      v32 = v31(stream, v27, &v41, 16u);
    }
    else
    {
      v32 = v30 >= 0x10 ? 16LL : v30;
      ____memcpy_chk(&v41, &stream->base[v27], v32, 16);
    }
    stream->pos = v32 + v27;
    if ( v32 < 0x10 )
      return 85;
    if ( (v56 != v72
       || v55 != v71
       || v54 != v70
       || v53 != v69
       || v52 != v68
       || v51 != v67
       || v50 != v66
       || v49 != v65
       || v48 != v64
       || v47 != v63
       || v46 != v62
       || v45 != v61
       || v44 != v60
       || v43 != v59
       || v42 != v58
       || v41 != v57)
      && v56 | (v55 | v54 | v53 | v52 | v51 | v50 | v49 | v48 | v47 | v46 | v45 | v44 | v43 | v42 | v41) )
    {
      return 2;
    }
    pos = stream->pos;
    v34 = stream->read;
    v35 = pos + 8;
    if ( v34 )
    {
      if ( v34(stream, pos + 8, 0, 0) )
      {
        pos = stream->pos;
LABEL_52:
        if ( pos + 1 >= stream->size )
          return 85;
        v36 = stream->read;
        if ( v36 )
        {
          if ( v36(stream, pos, v40, 2u) != 2 )
            return 85;
          pos = stream->pos;
          v37 = v40;
        }
        else
        {
          v37 = &stream->base[pos];
          if ( !v37 )
          {
            stream->pos = pos + 2;
            goto LABEL_62;
          }
        }
        v38 = (*v37 << 8) | v37[1];
        stream->pos = pos + 2;
        if ( (v38 & 0x80000000) == 0 )
        {
          v39 = stream->read;
          v27 += v38;
          if ( v39 )
          {
            if ( !v39(stream, v27, 0, 0) )
              goto LABEL_63;
            return 85;
          }
LABEL_62:
          if ( stream->size >= v27 )
          {
LABEL_63:
            stream->pos = v27;
            *map_offset = v27;
            return 0;
          }
          return 85;
        }
        return 2;
      }
    }
    else if ( stream->size < v35 )
    {
      goto LABEL_52;
    }
    pos = v35;
    stream->pos = v35;
    goto LABEL_52;
  }
  return result;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
