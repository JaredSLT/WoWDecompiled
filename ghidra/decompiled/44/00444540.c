
undefined4 __fastcall WowIni_ParseChunkSectionKeys(int param_1,int *param_2,uint param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  int *local_8;
  
  piVar2 = (int *)WowIni_AllocChunk();
  piVar7 = piVar2 + 5;
  piVar5 = piVar7;
  for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar5 = *param_2;
    param_2 = param_2 + 1;
    piVar5 = piVar5 + 1;
  }
  for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar5 = (char)*param_2;
    param_2 = (int *)((int)param_2 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  }
  *(undefined1 *)((int)piVar2 + param_3 + 0x14) = 0;
  piVar2[4] = piVar2[3];
  iVar6 = *piVar2;
  if (iVar6 != 0) {
    uVar4 = piVar2[1];
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)piVar2 + (uVar4 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = iVar6;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  iVar6 = *(int *)(param_1 + 0x34);
  *piVar2 = iVar6;
  piVar2[1] = *(int *)(iVar6 + 4);
  *(int **)(iVar6 + 4) = piVar2;
  *(int **)(param_1 + 0x34) = piVar2;
  iVar6 = 0;
  local_8 = (int *)0x0;
  local_c = 0;
  if ((char)*piVar7 != '\0') {
    param_3 = (int)piVar2 + 0x15;
    do {
      switch(iVar6) {
      case 0:
        iVar3 = SStr_Chr();
        if (iVar3 == 0) {
          iVar6 = SStr_CmpN(piVar7,&DAT_008025c8,2);
          if (iVar6 == 0) {
            iVar6 = 1;
          }
          else if ((char)*piVar7 == '[') {
            iVar6 = 2;
          }
          else {
            iVar6 = 4;
            local_8 = piVar7;
          }
        }
        break;
      case 1:
      case 3:
        iVar3 = SStr_Chr();
        if (iVar3 != 0) {
LAB_004446be:
          iVar6 = 0;
        }
        break;
      case 2:
        iVar3 = SStr_Chr();
        if (iVar3 != 0) goto LAB_004446be;
        if ((char)*piVar7 == ']') {
          *(char *)piVar7 = '\0';
          iVar6 = 3;
        }
        break;
      case 4:
        iVar3 = SStr_Chr();
        if (iVar3 == 0) {
          if ((char)*piVar7 == '=') {
            *(char *)piVar7 = '\0';
            local_c = param_3;
            iVar6 = 5;
          }
        }
        else {
          iVar6 = 0;
          local_8 = (int *)0x0;
        }
        break;
      case 5:
        iVar3 = SStr_Chr();
        if (iVar3 != 0) {
          *(char *)piVar7 = '\0';
          Profile_SplitCommaStoreEachValue(local_8,local_c);
          goto LAB_004446be;
        }
      }
      pcVar1 = (char *)((int)piVar7 + 1);
      piVar7 = (int *)((int)piVar7 + 1);
      param_3 = param_3 + 1;
    } while (*pcVar1 != '\0');
    if (iVar6 == 5) {
      Profile_SplitCommaStoreEachValue(local_8,local_c);
    }
  }
  return 1;
}

