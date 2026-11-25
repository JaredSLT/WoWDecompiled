
undefined4 __fastcall luaG_symbexec(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int local_14;
  uint local_10;
  int local_c;
  
  local_14 = *(int *)(param_1 + 0x2c) + -1;
  iVar2 = luaG_symbexec_EndsWithReturn();
  if (iVar2 == 0) {
    return 0;
  }
  local_c = 0;
  if (0 < param_2) {
    do {
      uVar4 = *(uint *)(*(int *)(param_1 + 0xc) + local_c * 4);
      uVar3 = uVar4 & 0x3f;
      uVar7 = uVar4 >> 0x18;
      uVar5 = 0;
      local_10 = 0;
      if (*(byte *)(param_1 + 0x47) <= uVar7) {
        return 0;
      }
      bVar1 = "$a $ a4A"[uVar3];
      if ((bVar1 & 3) == 0) {
        local_10 = uVar4 >> 6 & 0x1ff;
        uVar5 = uVar4 >> 0xf & 0x1ff;
        if ((bVar1 & 4) == 0) {
          if (((bVar1 & 8) != 0) && (iVar2 = luaG_symbexec_checkreg(), iVar2 == 0)) {
            return 0;
          }
        }
        else if (*(byte *)(param_1 + 0x47) <= uVar5) {
          return 0;
        }
        if ((("$a $ a4A"[uVar3] & 0x10U) != 0) && (iVar2 = luaG_symbexec_checkreg(), iVar2 == 0)) {
          return 0;
        }
      }
      else if ((bVar1 & 3) == 1) {
        uVar5 = uVar4 >> 6 & 0x3ffff;
        if (((bVar1 & 0x40) != 0) && (*(int *)(param_1 + 0x28) <= (int)uVar5)) {
          return 0;
        }
      }
      else if ((bVar1 & 3) == 2) {
        uVar5 = (uVar4 >> 6 & 0x3ffff) - 0x1ffff;
      }
      if ((("$a $ a4A"[uVar3] & 0x20U) != 0) && (uVar7 == param_3)) {
        local_14 = local_c;
      }
      if ("$a $ a4A"[uVar3] < '\0') {
        if (*(int *)(param_1 + 0x2c) <= local_c + 2) {
          return 0;
        }
        if (((byte)*(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + local_c * 4) & 0x3f) != 0x14) {
          return 0;
        }
      }
      switch(uVar3) {
      case 2:
        if ((local_10 != 0) && (*(int *)(param_1 + 0x2c) <= local_c + 2)) {
          return 0;
        }
        break;
      case 3:
        if (((int)uVar7 <= (int)param_3) && ((int)param_3 <= (int)uVar5)) {
          local_14 = local_c;
        }
        break;
      case 4:
      case 8:
        local_10 = (uint)*(byte *)(param_1 + 0x44);
        goto joined_r0x006fc211;
      case 5:
      case 7:
        if (*(int *)(uVar5 * 0x10 + *(int *)(param_1 + 8)) != 4) {
          return 0;
        }
        break;
      case 0xb:
        if ((uint)*(byte *)(param_1 + 0x47) <= uVar7 + 1) {
          return 0;
        }
        if (param_3 == uVar7 + 1) {
          local_14 = local_c;
        }
        break;
      case 0x13:
        if (0xf9 < local_10) {
          return 0;
        }
joined_r0x006fc211:
        if ((int)local_10 <= (int)uVar5) {
          return 0;
        }
        break;
      case 0x19:
      case 0x1a:
        if ((uVar5 != 0) && ((int)(uint)*(byte *)(param_1 + 0x47) <= (int)((uVar5 - 1) + uVar7))) {
          return 0;
        }
        if (local_10 == 0) {
          iVar2 = luaG_checkopenop();
          if (iVar2 == 0) {
            return 0;
          }
        }
        else if ((local_10 != 1) &&
                ((int)(uint)*(byte *)(param_1 + 0x47) <= (int)((local_10 - 2) + uVar7))) {
          return 0;
        }
        if ((int)uVar7 <= (int)param_3) {
          local_14 = local_c;
        }
        break;
      case 0x1b:
        if ((0 < (int)(uVar5 - 1)) &&
           ((int)(uint)*(byte *)(param_1 + 0x47) <= (int)((uVar5 - 2) + uVar7))) {
          return 0;
        }
        break;
      case 0x1d:
        if ((uint)*(byte *)(param_1 + 0x47) <= local_10 + 5 + uVar7) {
          return 0;
        }
        if ((int)uVar7 <= (int)param_3) {
          local_14 = local_c;
        }
      case 0x1c:
        if ((uint)*(byte *)(param_1 + 0x47) <= uVar7 + 2) {
          return 0;
        }
      case 0x14:
        iVar2 = uVar5 + 1 + local_c;
        if (iVar2 < 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x2c) <= iVar2) {
          return 0;
        }
        if (((param_3 != 0xff) && (local_c < iVar2)) && (iVar2 <= param_2)) {
          local_c = uVar5 + local_c;
        }
        break;
      case 0x1f:
        if ((uint)*(byte *)(param_1 + 0x47) <= (uVar5 & 0x1f) + 1 + uVar7) {
          return 0;
        }
        break;
      case 0x22:
        if (*(int *)(param_1 + 0x34) <= (int)uVar5) {
          return 0;
        }
        uVar4 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4) + 0x44);
        if (*(int *)(param_1 + 0x2c) <= (int)(local_c + uVar4)) {
          return 0;
        }
        if (uVar4 != 0) {
          puVar6 = (uint *)(*(int *)(param_1 + 0xc) + (local_c + uVar4) * 4);
          do {
            if (((*puVar6 & 0x3f) != 4) && ((*puVar6 & 0x3f) != 0)) {
              return 0;
            }
            uVar4 = uVar4 - 1;
            puVar6 = puVar6 + -1;
          } while (0 < (int)uVar4);
        }
      }
      local_c = local_c + 1;
    } while (local_c < param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + local_14 * 4);
}

