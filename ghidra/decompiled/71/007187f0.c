
void __thiscall M2Model_TransformTwoSpans(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x13c) != 0) {
    do {
      ParticleNode_XformPos10Recursive(param_2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0x13c));
  }
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x134) != 0) {
    do {
      Vec3x4_TransformRowsAndSpan(param_2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0x134));
  }
  return;
}

