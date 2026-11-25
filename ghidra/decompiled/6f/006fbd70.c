
undefined4 __fastcall
ldebug_auxgetinfo(int param_1,char *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  char *local_c;
  
  cVar2 = *param_2;
  local_10 = 1;
  local_c = param_2;
  if (cVar2 != '\0') {
    do {
      switch(cVar2) {
      case 'S':
        ldebug_funcinfo();
        break;
      default:
        local_10 = 0;
        break;
      case 'f':
        puVar1 = *(undefined4 **)(param_1 + 8);
        *puVar1 = *param_4;
        puVar1[1] = param_4[1];
        puVar1[2] = param_4[2];
        puVar1[3] = param_4[3];
        if (param_4[1] == 0) {
          puVar1[1] = DAT_00ceeac0;
        }
        else if (DAT_00ceeac4 != 0) {
          DAT_00ceeac0 = param_4[1];
        }
        break;
      case 'l':
        if (param_5 == 0) {
          *(undefined4 *)(param_3 + 0x14) = 0xffffffff;
        }
        else {
          uVar3 = ldebug_currentline();
          *(undefined4 *)(param_3 + 0x14) = uVar3;
        }
        break;
      case 'n':
        if (param_5 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = ldebug_getfuncname();
        }
        *(int *)(param_3 + 8) = iVar4;
        if (iVar4 == 0) {
          iVar4 = luaH_matchStringKeyChars();
          *(int *)(param_3 + 4) = iVar4;
          if (iVar4 == 0) {
            *(undefined1 **)(param_3 + 8) = &DAT_00882748;
          }
          else {
            *(char **)(param_3 + 8) = s_global_00864a48;
          }
        }
        break;
      case 'u':
        *(uint *)(param_3 + 0x18) = (uint)*(byte *)(param_4[2] + 7);
      }
      local_c = local_c + 1;
      cVar2 = *local_c;
    } while (cVar2 != '\0');
    return local_10;
  }
  return 1;
}

