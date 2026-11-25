
void __fastcall CameraClip_SyncLiquidClass(int param_1)

{
  int iVar1;
  
  iVar1 = Gfx_ReadClassStoreMate();
  if (((*(byte *)(param_1 + 0x90) & 2) == 0) || (*(int *)(param_1 + 0x250) != iVar1)) {
    UnderwaterAudio_SetFlag();
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 2;
    *(int *)(param_1 + 0x250) = iVar1;
  }
  return;
}

