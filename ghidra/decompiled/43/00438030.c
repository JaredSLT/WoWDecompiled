
undefined4 __thiscall OsNet_SelectDispatch(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 local_c;
  uint local_8;
  
  local_8 = (param_2 * 1000) / ((param_3 >> 6) + 1);
  local_c = 0;
  iVar2 = Ordinal_18(0,-(uint)(param_1[1] != 0) & (uint)(param_1 + 1),
                     -(uint)(param_1[0x42] != 0) & (uint)(param_1 + 0x42),
                     -(uint)(param_1[0x83] != 0) & (uint)(param_1 + 0x83),
                     -(uint)(param_2 != 0) & (uint)&local_c);
  if (iVar2 == -1) {
    OsNet_LogWsaError(PTR_s_Select_failed_0083482c);
    return 0;
  }
  if (iVar2 != 0) {
    param_3 = 0;
    param_2 = 2;
    piVar4 = param_1 + 1;
    do {
      iVar2 = *piVar4;
      while (iVar2 != 0) {
        iVar2 = *piVar4;
        *piVar4 = iVar2 + -1;
        uVar1 = param_1[param_2 + iVar2 + -1];
        if (param_1[0xcd] != 0xffffffff) {
          puVar3 = *(uint **)(param_1[0xcb] + (param_1[0xcd] & uVar1) * 0xc + 8);
          if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
            puVar3 = (uint *)0x0;
          }
          for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
              puVar3 = *(uint **)((int)puVar3 +
                                 *(int *)(param_1[0xcb] + (param_1[0xcd] & uVar1) * 0xc) + 4)) {
            if (*puVar3 == uVar1) goto LAB_0043813c;
          }
        }
        puVar3 = (uint *)0x0;
LAB_0043813c:
        (*(code *)**(undefined4 **)puVar3[6])(*param_1,param_3);
        iVar2 = *piVar4;
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 0x41;
      piVar4 = piVar4 + 0x41;
    } while (param_2 < 0xc5);
  }
  return 1;
}

