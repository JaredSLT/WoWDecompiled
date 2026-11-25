
float10 __thiscall Chunk_MinFloatFlag48_OrFltMax(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float local_8;
  
  uVar2 = 0;
  local_8 = 3.4028235e+38;
  if (*(int *)(param_2 + 0x30) != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x2c) + uVar2;
      if (((*(byte *)((uint)*(ushort *)(*(int *)(param_1 + 0x13c) + 2 + iVar1 * 8) * 0x20 +
                     *(int *)(param_1 + 0x130)) & 0x48) != 0) &&
         (fVar3 = (float10)PolyPlane_Inside0_ElseMinEdgeDist(param_3,*(int *)(param_1 + 0x138) +
                                                (uint)*(ushort *)
                                                       (*(int *)(param_1 + 0x13c) + iVar1 * 8) *
                                                0x14), fVar3 < (float10)local_8)) {
        local_8 = (float)fVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_2 + 0x30));
  }
  return (float10)local_8;
}

