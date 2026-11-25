
/* re-data.md: The C-string reader */

int * __thiscall TheCStringReader(int *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 != 0) {
      SErr_SetCachedError(0x57);
      return param_1;
    }
  }
  else if (param_3 != 0) {
    if ((uint)param_1[5] <= (uint)param_1[4]) {
      local_c = 0;
      do {
        uVar6 = param_1[5];
        if ((uint)param_1[4] < uVar6 + 1) {
          param_1[5] = param_1[4] + 1;
          goto LAB_004192b1;
        }
        if (((uVar6 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar6 + 1)) &&
           (iVar5 = (**(code **)(*param_1 + 8))(uVar6,1,param_1 + 1,param_1 + 2,param_1 + 3),
           iVar5 == 0)) {
          param_1[5] = param_1[4] + 1;
          goto LAB_004192b1;
        }
        iVar5 = param_1[2];
        uVar6 = param_1[3] + iVar5;
        if ((uint)param_1[4] <= uVar6) {
          uVar6 = param_1[4];
        }
        iVar2 = param_1[5];
        uVar6 = uVar6 - iVar2;
        if (param_3 - local_c <= uVar6) {
          uVar6 = param_3 - local_c;
        }
        iVar3 = param_1[1];
        iVar7 = 0;
        uVar4 = local_c;
        for (; local_c = uVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
          cVar1 = *(char *)(iVar7 + (iVar3 - iVar5) + iVar2);
          local_c = uVar4 + 1;
          param_2[uVar4] = cVar1;
          iVar7 = iVar7 + 1;
          if (cVar1 == '\0') break;
          uVar4 = local_c;
        }
        param_1[5] = param_1[5] + iVar7;
        if (uVar6 != 0) goto LAB_004192b1;
      } while (local_c < param_3);
      param_1[5] = param_1[4] + 1;
    }
LAB_004192b1:
    if ((uint)param_1[4] < (uint)param_1[5]) {
      *param_2 = 0;
    }
  }
  return param_1;
}

