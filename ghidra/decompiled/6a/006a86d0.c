
void __fastcall CMapObj_Unlink20ThenPickOrRay(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar1);
    CMapLight_UnlinkDecShortAndFree();
  }
  if ((*(byte *)(param_1 + 8) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 0xdc) = 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x90) & 0x2000) == 0) {
    CMapObj_PickAdtOrObjDownRay();
    return;
  }
  CMapObj_ApplyEd0OrSetBit4();
  return;
}

