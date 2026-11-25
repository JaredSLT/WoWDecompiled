
void __fastcall OsTcp_DnsReq_Destroy(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1[2] != 0) {
    SMem3_FreeLockedAlways1(param_1[2],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x3b8,0);
  }
  CloseHandle((HANDLE)param_1[5]);
  if (param_1[0xb] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xb],s___ATNETADDR___00834b10,0xfffffffe,0);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

