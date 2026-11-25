
void __fastcall FT_ReleaseA0FramesThenFree(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  uVar2 = *(int *)(param_1 + 0x84) * 0xa0 + uVar1;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 0xa0) {
    FT_ReleaseFrame98ThenClear();
  }
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}

