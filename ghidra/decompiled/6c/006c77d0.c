
void __fastcall FontGlyph_UnlinkClearThenPushFreelist(int param_1)

{
  if (param_1 != 0) {
    FontGlyph_UnlinkClearThenFreelistFour();
    Freelist_PushNodeDecLive(param_1,0,0);
  }
  return;
}

