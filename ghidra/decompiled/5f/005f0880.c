
void __thiscall Player_C_FillGroupMemberStats(int *param_1,undefined2 *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_18 [12];
  int local_c;
  uint local_8;
  
  iVar9 = (int)param_2;
  *(undefined1 *)((int)param_2 + 8) = 1;
  if ((*(uint *)(param_1[0x39a] + 8) >> 4 & 1) != 0) {
    *(undefined1 *)((int)param_2 + 8) = 9;
  }
  if ((*(uint *)(param_1[0x44] + 0xa0) >> 0xc & 1) != 0) {
    *(byte *)((int)param_2 + 8) = *(byte *)((int)param_2 + 8) | 2;
  }
  if ((*(uint *)(param_1[0x39a] + 8) >> 7 & 1) != 0) {
    *(byte *)((int)param_2 + 8) = *(byte *)((int)param_2 + 8) | 0x10;
  }
  if (*(int *)(param_1[0x44] + 0x40) < 1) {
    *(byte *)((int)param_2 + 8) = *(byte *)((int)param_2 + 8) | 4;
  }
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_1[0x44] + 0x40);
  *(undefined2 *)((int)param_2 + 0xc) = *(undefined2 *)(param_1[0x44] + 0x58);
  uVar4 = (uint)*(byte *)(param_1[0x44] + 0x7b);
  *(byte *)((int)param_2 + 9) = *(byte *)(param_1[0x44] + 0x7b);
  if (uVar4 == 0xfffffffe) {
    uVar3 = (undefined2)*(undefined4 *)(param_1[0x44] + 0x40);
  }
  else {
    uVar3 = (undefined2)*(undefined4 *)(param_1[0x44] + 0x44 + uVar4 * 4);
  }
  *(undefined2 *)((int)param_2 + 0xe) = uVar3;
  if (uVar4 == 0xfffffffe) {
    uVar3 = (undefined2)*(undefined4 *)(param_1[0x44] + 0x58);
  }
  else {
    uVar3 = (undefined2)*(undefined4 *)(param_1[0x44] + 0x5c + uVar4 * 4);
  }
  *(undefined2 *)((int)param_2 + 0x10) = uVar3;
  *(undefined2 *)((int)param_2 + 0x12) = *(undefined2 *)(param_1[0x44] + 0x70);
  *(undefined2 *)((int)param_2 + 0x14) = (undefined2)DAT_00b4e314;
  (**(code **)(*param_1 + 0x14))(local_18);
  uVar3 = TheTruncateItCalls();
  *(undefined2 *)((int)param_2 + 0x16) = uVar3;
  uVar3 = TheTruncateItCalls();
  *(undefined2 *)((int)param_2 + 0x18) = uVar3;
  local_8 = 0;
  iVar7 = 0xa4;
  param_2 = (undefined2 *)((int)param_2 + 0x1a);
  do {
    local_c = *(int *)(iVar7 + param_1[0x44]);
    if (local_c < 1) {
LAB_005f09dd:
      *param_2 = 0;
    }
    else {
      uVar4 = local_8 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      if ((*(byte *)((int)local_8 / 2 + 0x164 + param_1[0x44]) >> (((byte)uVar4 & 7) << 2) & 0xe) ==
          0) goto LAB_005f09dd;
      *param_2 = (undefined2)local_c;
    }
    local_8 = local_8 + 1;
    iVar7 = iVar7 + 4;
    param_2 = param_2 + 1;
  } while (iVar7 < 0x164);
  if (param_3 != 0) {
    piVar5 = (int *)param_1[0x44];
    if (*piVar5 == 0 && piVar5[1] == 0) {
      piVar5 = piVar5 + 2;
    }
    iVar7 = *piVar5;
    *(int *)(iVar9 + 0x80) = iVar7;
    iVar2 = piVar5[1];
    *(int *)(iVar9 + 0x84) = iVar2;
    iVar7 = TheTypedLookup(iVar7,iVar2,0x288d);
    if (iVar7 != 0) {
      uVar10 = 0x50;
      uVar6 = Object_C_GetNameOrUnknown(0);
      SStr_CopyCapped(iVar9 + 0x88,uVar6,uVar10);
      *(undefined2 *)(iVar9 + 0xda) = *(undefined2 *)(*(int *)(iVar7 + 0x110) + 500);
      *(undefined2 *)(iVar9 + 0xdc) = *(undefined2 *)(*(int *)(iVar7 + 0x110) + 0x40);
      *(undefined2 *)(iVar9 + 0xde) = *(undefined2 *)(*(int *)(iVar7 + 0x110) + 0x58);
      bVar1 = *(byte *)(*(int *)(iVar7 + 0x110) + 0x7b);
      uVar4 = (uint)bVar1;
      *(byte *)(iVar9 + 0xd8) = bVar1;
      if (uVar4 == 0xfffffffe) {
        uVar3 = (undefined2)*(undefined4 *)(*(int *)(iVar7 + 0x110) + 0x40);
      }
      else {
        uVar3 = (undefined2)*(undefined4 *)(*(int *)(iVar7 + 0x110) + 0x44 + uVar4 * 4);
      }
      *(undefined2 *)(iVar9 + 0xe0) = uVar3;
      if (uVar4 == 0xfffffffe) {
        uVar3 = (undefined2)*(undefined4 *)(*(int *)(iVar7 + 0x110) + 0x58);
      }
      else {
        uVar3 = (undefined2)*(undefined4 *)(*(int *)(iVar7 + 0x110) + 0x5c + uVar4 * 4);
      }
      *(undefined2 *)(iVar9 + 0xe2) = uVar3;
      param_2 = (undefined2 *)(iVar9 + 0xe4);
      param_3 = 0;
      iVar9 = 0xa4;
      do {
        iVar2 = *(int *)(iVar9 + *(int *)(iVar7 + 0x110));
        if (iVar2 < 1) {
LAB_005f0b51:
          *param_2 = 0;
        }
        else {
          uVar4 = param_3 & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)param_3 / 2 + 0x164 + *(int *)(iVar7 + 0x110)) >>
               (((byte)uVar4 & 7) << 2) & 0xe) == 0) goto LAB_005f0b51;
          local_c._0_2_ = (undefined2)iVar2;
          *param_2 = (undefined2)local_c;
        }
        param_3 = param_3 + 1;
        iVar9 = iVar9 + 4;
        param_2 = param_2 + 1;
        if (0x163 < iVar9) {
          return;
        }
      } while( true );
    }
  }
  puVar8 = (undefined4 *)(iVar9 + 0x80);
  for (iVar7 = 0x32; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  return;
}

