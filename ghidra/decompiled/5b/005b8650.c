
/* WARNING: Removing unreachable block (ram,0x005b870a) */
/* WARNING: Removing unreachable block (ram,0x005b8768) */

void __thiscall Grunt_ReapPendingData(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *local_10;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  local_10 = (int *)0x0;
  Grunt_ReapPending_InitLinkHead();
  Grunt_ReapPending_InitLinkHead();
  Import_EnterCriticalSection();
  piVar3 = (int *)param_1[0xb];
  if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  do {
    if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) goto LAB_005b86f3;
    if (param_2 == '\0') {
      if (piVar3[4] != 0) {
        if ((uint)param_1[1] <= (uint)(iVar1 - piVar3[4])) goto LAB_005b86b8;
LAB_005b86f3:
        Import_LeaveCriticalSection_3();
        uVar4 = 0;
        while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
          (**(code **)*param_1)(uVar4);
          iVar1 = Grunt_ReapPending_NodeFromOffset(uVar4);
          uVar5 = *(uint *)(iVar1 + 4);
          if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
            uVar5 = 0;
          }
          Grunt_ReapPending_UnlinkNode();
          SMem3_FreeLockedAlways1(uVar4,s___AUData_Pending_Grunt___0085e3f4,0xfffffffe,0);
          uVar4 = uVar5;
        }
        if (local_10 != (int *)0x0) {
          puVar2 = (undefined4 *)Grunt_ReapPending_LinkNext(0xffffffff);
          *puVar2 = local_10;
          local_10[1] = 0;
        }
        return;
      }
    }
    else {
LAB_005b86b8:
      Grunt_ReapPending_UnlinkNode();
      if (*piVar3 != 0) {
        Grunt_ReapPending_UnlinkNode();
      }
      *piVar3 = (int)local_10;
      piVar3[1] = local_10[1];
      local_10[1] = (int)piVar3;
      local_10 = piVar3;
    }
    piVar3 = *(int **)((int)piVar3 + param_1[9] + 4);
  } while( true );
}

