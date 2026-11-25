
int __fastcall luaO_pushvfstring(int param_1,char *param_2,int param_3)

{
  double dVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_14;
  int local_c;
  int local_8;
  
  iVar4 = 1;
  local_14 = 1;
  luaO_pushstr();
  pcVar2 = _strchr(param_2,0x25);
  if (pcVar2 != (char *)0x0) {
    local_c = param_3 + -8;
    local_8 = param_3 + -4;
    do {
      puVar5 = *(undefined4 **)(param_1 + 8);
      *puVar5 = 4;
      puVar5[1] = DAT_00ceeac0;
      uVar3 = luaS_newlstr((int)pcVar2 - (int)param_2);
      puVar5[2] = uVar3;
      if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
        luaD_growstack();
      }
      iVar4 = *(int *)(param_1 + 8);
      puVar5 = (undefined4 *)(iVar4 + 0x10);
      *(undefined4 **)(param_1 + 8) = puVar5;
      switch(pcVar2[1]) {
      case '%':
        break;
      default:
        goto switchD_006f5a40_caseD_26;
      case 'c':
        local_8 = local_8 + 4;
        local_c = local_c + 4;
        break;
      case 'd':
        *puVar5 = 3;
        *(undefined4 *)(iVar4 + 0x14) = DAT_00ceeac0;
        dVar1 = (double)*(int *)(local_8 + 4);
        local_8 = local_8 + 4;
        local_c = local_c + 4;
        goto LAB_006f5ac7;
      case 'f':
        *puVar5 = 3;
        *(undefined4 *)(iVar4 + 0x14) = DAT_00ceeac0;
        local_8 = local_8 + 8;
        dVar1 = *(double *)(local_c + 8);
        local_c = local_c + 8;
LAB_006f5ac7:
        *(double *)(iVar4 + 0x18) = dVar1;
        if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
          luaD_growstack();
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
        goto switchD_006f5a40_caseD_26;
      case 's':
        local_8 = local_8 + 4;
        local_c = local_c + 4;
      }
      luaO_pushstr();
switchD_006f5a40_caseD_26:
      iVar4 = local_14 + 2;
      param_2 = pcVar2 + 2;
      pcVar2 = _strchr(param_2,0x25);
      local_14 = iVar4;
    } while (pcVar2 != (char *)0x0);
  }
  luaO_pushstr();
  luaV_concat((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) >> 4) + -1);
  iVar4 = *(int *)(param_1 + 8) + iVar4 * -0x10;
  *(int *)(param_1 + 8) = iVar4;
  return *(int *)(iVar4 + -8) + 0x10;
}

