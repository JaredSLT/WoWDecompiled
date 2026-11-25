
void __thiscall AppendUnmasked_into_DAT_00c9e3a0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = 0;
  if (*(short *)(param_2 + 6) != 0) {
    do {
      uVar1 = *(ushort *)(iVar3 + iVar2 * 2 + uVar4 * 2);
      if (((&DAT_0086a574)[uVar1 & 7] & *(byte *)((int)&DAT_00c9e3ac + (uint)(uVar1 >> 3))) == 0) {
        *(ushort *)(DAT_00c9e3a0 + DAT_00c9e3a8 * 2) = uVar1;
        DAT_00c9e3a8 = DAT_00c9e3a8 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_2 + 6));
  }
  return;
}

