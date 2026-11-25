
void __thiscall OsTcp_ConnectionPump_MoveNodeBucket(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  byte *pbVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar5 = param_2;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_2 + 0x44);
  EnterCriticalSection(lpCriticalSection);
  pbVar1 = (byte *)(param_2 + 0x10);
  param_2._3_1_ = 0;
  if (*pbVar1 != 4) {
    iVar2 = (uint)*pbVar1 * 300 + 0x5c + param_1;
    p_Var3 = (LPCRITICAL_SECTION)(iVar2 + 100 + (uint)*(byte *)(iVar5 + 0x11) * 0x18);
    EnterCriticalSection(p_Var3);
    OsTcp_ConnectionPump_UnlinkNode();
    LeaveCriticalSection(p_Var3);
    InterlockedDecrement((LONG *)(iVar2 + 0x128));
  }
  if (param_3 != 4) {
    param_1 = param_3 * 300 + 0x5c + param_1;
    InterlockedIncrement((LONG *)(param_1 + 0x124));
    uVar6 = *(uint *)(param_1 + 0x124) & 7;
    p_Var3 = (LPCRITICAL_SECTION)(param_1 + 100 + uVar6 * 0x18);
    EnterCriticalSection(p_Var3);
    piVar4 = (int *)(param_1 + 4 + uVar6 * 0xc);
    piVar7 = (int *)(*piVar4 + iVar5);
    if (*(int *)(*piVar4 + iVar5) != 0) {
      OsTcp_ConnectionPump_UnlinkNode();
    }
    iVar2 = piVar4[1];
    *piVar7 = iVar2;
    piVar7[1] = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = iVar5;
    piVar4[1] = (int)piVar7;
    LeaveCriticalSection(p_Var3);
    InterlockedIncrement((LONG *)(param_1 + 0x128));
    param_2._3_1_ = (undefined1)uVar6;
  }
  *(char *)(iVar5 + 0x10) = (char)param_3;
  *(undefined1 *)(iVar5 + 0x11) = param_2._3_1_;
  LeaveCriticalSection(lpCriticalSection);
  return;
}

