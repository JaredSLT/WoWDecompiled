
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall CameraClip_ShakeNeedsDecay(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (ABS(*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x114) + *(float *)(param_1 + 0x110)) <
      _DAT_00801360) {
    return false;
  }
  uVar1 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xc64);
  iVar2 = CameraClip_BobbingAllowed(uVar1);
  return iVar2 == 0;
}

