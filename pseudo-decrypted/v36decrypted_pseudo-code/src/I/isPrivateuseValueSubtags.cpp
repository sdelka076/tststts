//
// Group: isPrivateuseValueSubtags
// Total functions: 1
//

//----- (0000000000888864) ----------------------------------------------------
__int64 __fastcall _isPrivateuseValueSubtags(char *a1, int a2)
{
  char *v3; // x0
  __int64 v4; // x21
  char *v5; // x20

  if ( a2 < 0 )
  {
    a2 = __strlen(a1);
    if ( a2 < 1 )
      return 0;
  }
  else if ( a2 < 1 )
  {
    return 0;
  }
  v3 = 0;
  v4 = a2;
  v5 = a1;
  do
  {
    if ( *v5 == 45 )
    {
      if ( !v3 || !_isPrivateuseValueSubtag(v3, v5 - v3) )
        return 0;
      v3 = 0;
    }
    else if ( !v3 )
    {
      v3 = v5;
    }
    ++v5;
  }
  while ( v5 - a1 < v4 );
  if ( v3 )
    return _isPrivateuseValueSubtag(v3, v5 - v3);
  return 0;
}
