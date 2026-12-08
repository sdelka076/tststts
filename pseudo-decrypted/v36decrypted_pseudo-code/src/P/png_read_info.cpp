//
// Group: png_read_info
// Total functions: 2
//

//----- (0000000000182570) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_info(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_read_info(png_ptr, info_ptr);
}

//----- (0000000000AF3644) ----------------------------------------------------
void __fastcall _png_read_info(png_structrp png_ptr, png_inforp info_ptr)
{
  png_uint_32 chunk_header; // w0
  int chunk_name; // w23
  png_uint_32 mode; // w8
  png_uint_32 v7; // w22
  int v8; // w0

  if ( !png_ptr || !info_ptr )
    return;
  __png_read_sig(png_ptr, info_ptr);
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          chunk_header = __png_read_chunk_header(png_ptr);
          chunk_name = png_ptr->chunk_name;
          mode = png_ptr->mode;
          v7 = chunk_header;
          if ( chunk_name == 1229209940 )
            break;
          if ( (mode & 4) != 0 )
            png_ptr->mode = mode | 0x2008;
          if ( chunk_name == 1229278788 )
          {
            __png_handle_IEND(png_ptr, info_ptr, chunk_header);
          }
          else
          {
            if ( chunk_name != 1229472850 )
              goto LABEL_17;
            __png_handle_IHDR(png_ptr, info_ptr, chunk_header);
          }
        }
        if ( (mode & 1) == 0 )
          __png_chunk_error(png_ptr, "Missing IHDR before IDAT");
        if ( (mode & 2) == 0 && png_ptr->color_type == 3 )
          __png_chunk_error(png_ptr, "Missing PLTE before IDAT");
        if ( (mode & 8) != 0 )
        {
          __png_chunk_benign_error(png_ptr, "Too many IDATs found");
          mode = png_ptr->mode;
        }
        png_ptr->mode = mode | 4;
LABEL_17:
        v8 = __png_chunk_unknown_handling(png_ptr, chunk_name);
        if ( v8 )
          break;
        if ( chunk_name == 1347179589 )
        {
          __png_handle_PLTE(png_ptr, info_ptr, v7);
        }
        else
        {
          if ( chunk_name == 1229209940 )
            goto LABEL_67;
          if ( chunk_name <= 1883789682 )
          {
            if ( chunk_name > 1766015823 )
            {
              if ( chunk_name > 1866876530 )
              {
                if ( chunk_name == 1866876531 )
                {
                  __png_handle_oFFs(png_ptr, info_ptr, v7);
                }
                else
                {
                  if ( chunk_name != 1883455820 )
                    goto LABEL_66;
                  __png_handle_pCAL(png_ptr, info_ptr, v7);
                }
              }
              else if ( chunk_name == 1766015824 )
              {
                __png_handle_iCCP(png_ptr, info_ptr, v7);
              }
              else
              {
                if ( chunk_name != 1767135348 )
                  goto LABEL_66;
                __png_handle_iTXt(png_ptr, info_ptr, v7);
              }
            }
            else if ( chunk_name > 1732332864 )
            {
              if ( chunk_name == 1732332865 )
              {
                __png_handle_gAMA(png_ptr, info_ptr, v7);
              }
              else
              {
                if ( chunk_name != 1749635924 )
                  goto LABEL_66;
                __png_handle_hIST(png_ptr, info_ptr, v7);
              }
            }
            else if ( chunk_name == 1649100612 )
            {
              __png_handle_bKGD(png_ptr, info_ptr, v7);
            }
            else
            {
              if ( chunk_name != 1665684045 )
                goto LABEL_66;
              __png_handle_cHRM(png_ptr, info_ptr, v7);
            }
          }
          else if ( chunk_name <= 1934772033 )
          {
            if ( chunk_name > 1933787467 )
            {
              if ( chunk_name == 1933787468 )
              {
                __png_handle_sCAL(png_ptr, info_ptr, v7);
              }
              else
              {
                if ( chunk_name != 1934642260 )
                  goto LABEL_66;
                __png_handle_sPLT(png_ptr, info_ptr, v7);
              }
            }
            else if ( chunk_name == 1883789683 )
            {
              __png_handle_pHYs(png_ptr, info_ptr, v7);
            }
            else
            {
              if ( chunk_name != 1933723988 )
                goto LABEL_66;
              __png_handle_sBIT(png_ptr, info_ptr, v7);
            }
          }
          else if ( chunk_name <= 1950960964 )
          {
            if ( chunk_name == 1934772034 )
            {
              __png_handle_sRGB(png_ptr, info_ptr, v7);
            }
            else if ( chunk_name == 1950701684 )
            {
              __png_handle_tEXt(png_ptr, info_ptr, v7);
            }
            else
            {
LABEL_66:
              __png_handle_unknown(png_ptr, info_ptr, v7, 0);
            }
          }
          else
          {
            switch ( chunk_name )
            {
              case 1950960965:
                __png_handle_tIME(png_ptr, info_ptr, v7);
                break;
              case 1951551059:
                __png_handle_tRNS(png_ptr, info_ptr, v7);
                break;
              case 2052348020:
                __png_handle_zTXt(png_ptr, info_ptr, v7);
                break;
              default:
                goto LABEL_66;
            }
          }
        }
      }
      __png_handle_unknown(png_ptr, info_ptr, v7, v8);
      if ( chunk_name != 1347179589 )
        break;
      png_ptr->mode |= 2u;
    }
  }
  while ( chunk_name != 1229209940 );
  v7 = 0;
LABEL_67:
  png_ptr->idat_size = v7;
}
