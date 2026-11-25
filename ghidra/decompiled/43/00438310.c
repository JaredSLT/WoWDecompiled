
undefined4 __thiscall OsNet_TCPACCEPT_TakeSocket(int param_1,undefined4 *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  LPCRITICAL_SECTION local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x20);
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(*(int *)(param_1 + 0x78) + 0x1c) == 0) {
    Ordinal_3(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    LeaveCriticalSection(lpCriticalSection);
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  if (param_3 == 0) {
    Ordinal_3(uVar1);
    uVar1 = 0xffffffff;
  }
  else {
    (*DAT_0088502c)(param_1 + 0x38,0,0x20,0x20,&local_c,local_18,&local_8,local_14);
    *param_2 = *local_8;
    param_2[1] = local_8[1];
    param_2[2] = local_8[2];
    param_2[3] = local_8[3];
    param_2[4] = *local_c;
    param_2[5] = local_c[1];
    param_2[6] = local_c[2];
    param_2[7] = local_c[3];
    Ordinal_21(uVar1,0xffff,0x700b,*(int *)(param_1 + 0x78) + 4,4);
    lpCriticalSection = local_10;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  OsNet_TCPACCEPT_PostAcceptEx();
  LeaveCriticalSection(lpCriticalSection);
  return uVar1;
}

