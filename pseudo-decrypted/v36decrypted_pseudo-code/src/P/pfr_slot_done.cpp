//
// Group: pfr_slot_done
// Total functions: 1
//

//----- (0000000000AC9E84) ----------------------------------------------------
void __fastcall _pfr_slot_done(FT_GlyphSlot pfrslot)
{
  FT_MemoryRec_ *v2; // x20
  void *data; // x1

  v2 = *pfrslot[1].generic.finalizer;
  __ft_mem_free(v2, pfrslot[1].face);
  *(&pfrslot[1].face + 4) = 0;
  *(&pfrslot[1].library + 4) = 0;
  data = pfrslot[1].generic.data;
  HIDWORD(pfrslot[1].next) = 0;
  __ft_mem_free(v2, data);
  *&pfrslot[1].reserved = 0;
  pfrslot[1].generic.data = 0;
  LOBYTE(pfrslot[1].metrics.width) = 0;
  pfrslot[1].generic.finalizer = 0;
}
