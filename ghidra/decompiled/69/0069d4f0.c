
undefined4 __thiscall
Collide_FirstFlag10RecordIfEnabled(int param_1,int *param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0x20);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
        uVar3 = *(uint *)(*(int *)(param_1 + 0x18) + uVar3 + 4)) {
      iVar2 = *(int *)(uVar3 + 8);
      if ((*(byte *)(iVar2 + 8) & 0x10) != 0) {
        *param_4 = iVar2;
        uVar1 = *(uint *)(iVar2 + 0x20);
        if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
          uVar1 = 0;
        }
        iVar2 = *(int *)(uVar1 + 8);
        *param_2 = iVar2;
        *param_3 = *(undefined4 *)(iVar2 + 0x118);
        iVar2 = Collide_RecordIfEnabled(*(undefined4 *)(*param_4 + 0x7c),0);
        *param_5 = iVar2;
        if (iVar2 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

