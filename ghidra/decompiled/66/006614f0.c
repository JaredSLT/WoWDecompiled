
/* WARNING: Removing unreachable block (ram,0x006616a5) */
/* WARNING: Removing unreachable block (ram,0x006616b0) */
/* WARNING: Removing unreachable block (ram,0x0066163d) */
/* WARNING: Removing unreachable block (ram,0x00661705) */
/* WARNING: Removing unreachable block (ram,0x00661780) */
/* WARNING: Removing unreachable block (ram,0x00661798) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff9c : 0x00661759 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
SComp_ApplyModesToBuffer(undefined4 *param_1,uint *param_2,undefined4 *param_3,uint param_4,uint param_5,
            int param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint *puVar5;
  uint uVar6;
  sbyte sVar7;
  int iVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  int in_stack_ffffff9c;
  uint local_28;
  uint local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_2 == (uint *)0x0)) || (*param_2 < param_4)) ||
     (param_3 == (undefined4 *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if ((param_1 < (undefined4 *)((int)param_3 + param_4)) &&
     (param_3 < (undefined4 *)((int)param_1 + param_4))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  cVar9 = '\0';
  uVar6 = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *(uint *)(param_6 + uVar6 * 4);
      if ((uVar1 & uVar1 - 1) != 0) {
        cVar9 = '\x01';
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_5);
  }
  sVar7 = cVar9 + (1 < param_5) + cVar2;
  local_8 = (undefined4 *)0x0;
  if (sVar7 != 0) {
    local_8 = (undefined4 *)SComp_CheckoutBuffer();
  }
  local_18 = param_3;
  local_1c = param_4;
  bVar3 = false;
  local_28 = 0;
  if (param_5 != 0) {
    do {
      puVar10 = (undefined4 *)&stack0xffffff9c;
      uVar6 = *(uint *)(param_6 + local_28 * 4);
      Crt_chkstk_Probe();
      iVar8 = 0;
      puVar5 = &DAT_0080f9ec;
      iVar11 = 6;
      do {
        if ((*puVar5 & uVar6) != 0) {
          *puVar10 = puVar5;
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 1;
          uVar6 = uVar6 & ~*puVar5;
        }
        puVar5 = puVar5 + 2;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (iVar8 != 0) {
        if ((cVar2 == '\0') && (local_18 != param_1)) {
          local_14 = param_1;
          bVar4 = false;
        }
        else {
          if (1 << sVar7 == 0) {
            local_14 = (undefined4 *)0x0;
          }
          else {
            local_14 = local_8;
          }
          bVar4 = true;
        }
        Crt_chkstk_Probe();
        local_c = (undefined4 *)0x0;
        if (iVar8 != 1) {
          if (iVar8 == 2) {
            if (1 << sVar7 == 0) {
              local_c = (undefined4 *)0x0;
            }
            else {
              local_c = local_8;
            }
          }
          else if (iVar8 == 3) {
            if (1 << sVar7 == 0) {
              local_c = (undefined4 *)0x0;
            }
            else {
              local_c = local_8;
            }
          }
        }
        uVar6 = param_4;
        if (iVar8 != 0) {
          (**(code **)(in_stack_ffffff9c + 4))(in_stack_ffffff9c,param_4,&param_7,param_8);
          uVar6 = 0xffffffff;
        }
        if (uVar6 < local_1c) {
          if (bVar3) {
            for (puVar10 = local_8; (1 << sVar7 != 0 && (puVar10 != local_18));
                puVar10 = (undefined4 *)((int)puVar10 + param_4)) {
            }
          }
          local_1c = uVar6 + 1;
          *(undefined1 *)local_14 = 0;
          local_18 = local_14;
          bVar3 = bVar4;
        }
        else if (bVar4) {
          for (puVar10 = local_8; (1 << sVar7 != 0 && (puVar10 != local_14));
              puVar10 = (undefined4 *)((int)puVar10 + param_4)) {
          }
        }
        if (local_c != (undefined4 *)0x0) {
          for (puVar10 = local_8; (1 << sVar7 != 0 && (puVar10 != local_c));
              puVar10 = (undefined4 *)((int)puVar10 + param_4)) {
          }
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < param_5);
  }
  if (local_18 != param_1) {
    puVar10 = local_18;
    for (uVar6 = local_1c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_1 = *puVar10;
      puVar10 = puVar10 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar6 = local_1c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    if (bVar3) {
      for (; (1 << sVar7 != 0 && (local_8 != local_18));
          local_8 = (undefined4 *)((int)local_8 + param_4)) {
      }
    }
  }
  *param_2 = local_1c;
  SComp_ReleaseBuffer();
  return 1;
}

