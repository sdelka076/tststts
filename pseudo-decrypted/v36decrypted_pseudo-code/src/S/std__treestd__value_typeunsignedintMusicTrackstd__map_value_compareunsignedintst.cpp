//
// Group: std__treestd__value_typeunsignedintMusicTrackstd__map_value_compareunsignedintst
// Total functions: 1
//

//----- (0000000000A21E94) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
