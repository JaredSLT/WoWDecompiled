
undefined4 __fastcall ZipFileDir_FindJenkinsHash(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00c5a358 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00c5a350 + 8 + (DAT_00c5a358 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00c5a350 + (DAT_00c5a358 & uVar1) * 0xc) + 4)
        ) {
      if (*puVar3 == uVar1) {
        if (puVar3[5] == param_1) {
LAB_006684f8:
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = puVar3;
          }
          return 1;
        }
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) goto LAB_006684f8;
      }
    }
  }
  return 0;
}

