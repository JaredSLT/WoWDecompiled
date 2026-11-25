
void __fastcall Object_ReleaseLightsModelThenFade168(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(short *)(param_1 + 0xe) != 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x84);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x7c) + 4 + uVar3);
    LightRec_Unlink7cThenReleaseChunk();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    UnitModel_StoreFields70And78(0,0,0);
    CEffect_StoreTriple1f4(0,0,0);
    WEntity_StorePair3bc(0,0);
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x16c);
  piVar1 = (int *)(param_1 + 0x16c);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x170);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x170);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  Object_FadeSlot168UnlinkListsThenReleaseChunk();
  return;
}

