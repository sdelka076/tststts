//
// Group: png_warning
// Total functions: 2
//

//----- (0000000000182D60) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_warning(png_const_structrp png_ptr, png_const_charp warning_message)
{
  _png_warning(png_ptr, warning_message);
}

//----- (0000000000B0068C) ----------------------------------------------------
void __fastcall _png_warning(png_const_structrp png_ptr, png_const_charp warning_message)
{
  int v2; // w8
  void (*warning_fn)(void); // x2

  if ( png_ptr )
  {
    if ( *warning_message == 35 )
    {
      if ( warning_message[1] == 32 )
      {
        v2 = 1;
        warning_fn = png_ptr->warning_fn;
        if ( !warning_fn )
          goto LABEL_11;
LABEL_8:
        warning_fn();
        return;
      }
      if ( warning_message[2] != 32 )
      {
        if ( warning_message[3] == 32 )
        {
          v2 = 3;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[4] == 32 )
        {
          v2 = 4;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[5] == 32 )
        {
          v2 = 5;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[6] == 32 )
        {
          v2 = 6;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[7] == 32 )
        {
          v2 = 7;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[8] == 32 )
        {
          v2 = 8;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[9] == 32 )
        {
          v2 = 9;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[10] == 32 )
        {
          v2 = 10;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[11] == 32 )
        {
          v2 = 11;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[12] == 32 )
        {
          v2 = 12;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else if ( warning_message[13] == 32 )
        {
          v2 = 13;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        else
        {
          if ( warning_message[14] == 32 )
            v2 = 14;
          else
            v2 = 15;
          warning_fn = png_ptr->warning_fn;
          if ( !warning_fn )
            goto LABEL_11;
        }
        goto LABEL_8;
      }
      v2 = 2;
      warning_fn = png_ptr->warning_fn;
      if ( warning_fn )
        goto LABEL_8;
    }
    else
    {
      v2 = 0;
      warning_fn = png_ptr->warning_fn;
      if ( warning_fn )
        goto LABEL_8;
    }
  }
  else
  {
    v2 = 0;
  }
LABEL_11:
  __fprintf(&_sF + 2, "libpng warning: %s", &warning_message[v2]);
  __fputc(10, &_sF + 2);
}
