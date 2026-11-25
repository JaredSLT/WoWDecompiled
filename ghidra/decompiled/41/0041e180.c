
undefined * __thiscall JenkinsHash_FindNodeOrSentinel(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x24) != -1)) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(undefined **)
              (*(int *)(param_1 + 0x1c) + 8 + (*(uint *)(param_1 + 0x24) & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (undefined *)0x0)) {
      puVar3 = (undefined *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (undefined *)0x0));
        puVar3 = *(undefined **)
                  (puVar3 + *(int *)(*(int *)(param_1 + 0x1c) +
                                    (*(uint *)(param_1 + 0x24) & uVar1) * 0xc) + 4)) {
      if (*(uint *)(puVar3 + 8) == uVar1) {
        iVar2 = SStr_CmpN(*(undefined4 *)(puVar3 + 0x1c),param_2,0x7fffffff);
        if (iVar2 == 0) {
          return puVar3;
        }
      }
    }
  }
  return &DAT_00883e78;
}

