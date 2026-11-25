
void __fastcall Weather_FreeParticles(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    Rain_DestroyPatterAndDrop();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (iVar1 != 0) {
    Snow_DestroyFlakePackets();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar1 != 0) {
    Sand_DestroyGrainPackets();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

