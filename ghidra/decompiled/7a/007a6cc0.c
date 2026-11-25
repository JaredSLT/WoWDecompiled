
undefined4 __fastcall OsURLDownload_SendGet(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_848 [1024];
  undefined1 local_448 [1024];
  undefined4 local_48 [4];
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_c;
  int local_8;
  
  puVar5 = local_48;
  local_8 = param_2;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_38 = local_448;
  local_18 = 0x400;
  local_34 = 0x400;
  local_1c = local_848;
  local_48[0] = 0x3c;
  iVar4 = InternetCrackUrlA(param_1,0,0,local_48);
  if (iVar4 == 0) {
    return 0;
  }
  local_c = local_30;
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_ENGINE_SOURCE__0087d3c4,0x114,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    *(undefined1 *)(piVar1 + 8) = 0;
    piVar1[9] = 0;
    piVar1[0xc] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
  }
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  piVar1[3] = (int)pvVar2;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  piVar1[4] = (int)pvVar2;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  piVar1[5] = (int)pvVar2;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  piVar1[6] = (int)pvVar2;
  piVar1[0xc] = local_8;
  piVar1[0xd] = param_3;
  iVar4 = InternetOpenA(s_Blizzard_Web_Client_0087d3b0,0,0,0,0x10000000);
  *piVar1 = iVar4;
  if ((iVar4 != 0) && (iVar4 = InternetSetStatusCallback(iVar4,Wininet_StatusCallback), iVar4 != -1)) {
    piVar1[7] = 0;
    iVar4 = InternetConnectA(*piVar1,local_448,local_c,0,0,3,0,piVar1);
    piVar1[1] = iVar4;
    if (iVar4 == 0) {
      DVar3 = GetLastError();
      if (DVar3 != 0x3e5) goto LAB_007a6e95;
      WaitForSingleObject((HANDLE)piVar1[3],0xffffffff);
    }
    if (0 < param_4) {
      InternetSetOptionA(piVar1[1],2,&param_4,4);
      InternetSetOptionA(piVar1[1],6,&param_4,4);
    }
    piVar1[7] = 1;
    iVar4 = HttpOpenRequestA(piVar1[1],&DAT_0087d3ac,local_848,0,0,0,0x84000200,piVar1);
    piVar1[2] = iVar4;
    if (iVar4 == 0) {
      DVar3 = GetLastError();
      if (DVar3 != 0x3e5) goto LAB_007a6e95;
      WaitForSingleObject((HANDLE)piVar1[4],0xffffffff);
    }
    iVar4 = HttpSendRequestA(piVar1[2],0,0,0,0);
    if (iVar4 != 0) {
      return 1;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x3e5) {
      return 1;
    }
  }
LAB_007a6e95:
  SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
  return 0;
}

