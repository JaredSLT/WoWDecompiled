
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ValidateFormatMonitor(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  
  if ((DAT_00c4e958 & 1) == 0) {
    DAT_00c4e958 = DAT_00c4e958 | 1;
    _DAT_00c4ea40 = 0x640;
    _DAT_00c4ea44 = 0x4b0;
    _DAT_00c4ea48 = 0x500;
    _DAT_00c4ea4c = 0x400;
    _DAT_00c4ea50 = 0x500;
    _DAT_00c4ea54 = 0x3c0;
    _DAT_00c4ea58 = 0x480;
    _DAT_00c4ea5c = 0x360;
    _DAT_00c4ea60 = 0x400;
    _DAT_00c4ea64 = 0x300;
    _DAT_00c4ea68 = 800;
    _DAT_00c4ea6c = 600;
    _DAT_00c4ea70 = 0x280;
    _DAT_00c4ea74 = 0x1e0;
    Crt_AtexitMapOnexitResult(RetOnly_317);
  }
  uVar1 = *(uint *)(&DAT_0086462c + *(int *)(param_1 + 0x24) * 4);
  iVar6 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x14);
  local_8 = 9999;
  uVar2 = 0xffffffff;
  do {
    uVar5 = 0;
    piVar4 = DAT_00c4eaa4;
    if (DAT_00c4eaa0 != 0) {
      do {
        if ((iVar6 == *piVar4) && (iVar7 == piVar4[1])) {
          *(int *)(param_1 + 0x10) = iVar6;
          *(int *)(param_1 + 0x14) = iVar7;
          goto LAB_0063a195;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 4;
      } while (uVar5 < DAT_00c4eaa0);
    }
    do {
      uVar2 = uVar2 + 1;
      if (6 < uVar2) goto LAB_0063a195;
    } while ((iVar6 <= *(int *)(&DAT_00c4ea40 + uVar2 * 8)) ||
            (iVar7 <= *(int *)(&DAT_00c4ea44 + uVar2 * 8)));
    iVar6 = *(int *)(&DAT_00c4ea40 + uVar2 * 8);
    iVar7 = *(int *)(&DAT_00c4ea44 + uVar2 * 8);
  } while (uVar2 < 7);
LAB_0063a195:
  uVar2 = 0;
  if (DAT_00c4eaa0 != 0) {
    puVar3 = (uint *)(DAT_00c4eaa4 + 3);
    do {
      if (((*(uint *)(param_1 + 0x10) == puVar3[-3]) && (*(uint *)(param_1 + 0x14) == puVar3[-2]))
         && (uVar1 == puVar3[-1])) {
        uVar5 = *puVar3;
        if (uVar5 < local_8) {
          local_8 = uVar5;
        }
        if (*(uint *)(param_1 + 0x28) == uVar5) {
          return;
        }
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 4;
    } while (uVar2 < DAT_00c4eaa0);
    if (local_8 != 9999) goto LAB_0063a204;
  }
  thunk_CGxDevice_FormatLogAndAppend(s_ValidateFormatMonitor____unable_t_00864b8c);
  local_8 = 0x3c;
LAB_0063a204:
  thunk_CGxDevice_FormatLogAndAppend(s_ValidateFormatMonitor____invalid_00864b50,*(undefined4 *)(param_1 + 0x28),local_8);
  *(uint *)(param_1 + 0x28) = local_8;
  return;
}

