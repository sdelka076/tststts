//
// Group: inflate_flush
// Total functions: 1
//

//----- (0000000000ADA0CC) ----------------------------------------------------
int __fastcall _inflate_flush(inflate_blocks_statef *s, z_streamp z, int r)
{
  Bytef *write; // x8
  Bytef *read; // x22
  Bytef *next_out; // x23
  uInt avail_out; // w9
  uLong total_out; // x10
  uInt v10; // w8
  size_t v11; // x24
  check_func checkfn; // x8
  bool v13; // zf
  int v14; // w21
  uLong v15; // x0
  Bytef *v16; // x8
  Bytef *v17; // x22
  Bytef *v18; // x9
  Bytef *window; // x23
  uInt v20; // w8
  uLong v21; // x10
  uInt v22; // w9
  size_t v23; // x24
  check_func v24; // x8
  bool v25; // zf
  uLong v26; // x0

  read = s->read;
  write = s->write;
  next_out = z->next_out;
  if ( read > write )
    write = s->end;
  avail_out = z->avail_out;
  total_out = z->total_out;
  v10 = write - read;
  if ( avail_out >= v10 )
    v11 = v10;
  else
    v11 = avail_out;
  z->avail_out = avail_out - v11;
  z->total_out = total_out + v11;
  checkfn = s->checkfn;
  if ( v11 )
    v13 = r == -5;
  else
    v13 = 0;
  if ( v13 )
    v14 = 0;
  else
    v14 = r;
  if ( checkfn )
  {
    v15 = checkfn(s->check, read, v11);
    s->check = v15;
    z->adler = v15;
  }
  __memcpy(next_out, read, v11);
  v16 = &read[v11];
  v17 = &next_out[v11];
  if ( v16 == s->end )
  {
    v18 = s->write;
    window = s->window;
    if ( v18 == v16 )
    {
      v18 = s->window;
      s->write = window;
    }
    v20 = z->avail_out;
    v21 = z->total_out;
    v22 = v18 - window;
    if ( v20 >= v22 )
      v23 = v22;
    else
      v23 = v20;
    z->avail_out = v20 - v23;
    z->total_out = v21 + v23;
    v24 = s->checkfn;
    if ( v23 )
      v25 = v14 == -5;
    else
      v25 = 0;
    if ( v25 )
      v14 = 0;
    if ( v24 )
    {
      v26 = v24(s->check, window, v23);
      s->check = v26;
      z->adler = v26;
    }
    __memcpy(v17, window, v23);
    v17 += v23;
    v16 = &window[v23];
  }
  z->next_out = v17;
  s->read = v16;
  return v14;
}
