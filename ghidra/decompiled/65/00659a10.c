
DWORD EvtSched_WaitMany(uint param_1,int param_2,BOOL param_3,DWORD param_4)

{
  int *piVar1;
  HANDLE pvVar2;
  uint uVar3;
  DWORD DVar4;
  HANDLE local_104 [64];
  
  if (param_1 < 0x41) {
    DVar4 = 0;
    uVar3 = 0;
    if (param_1 != 0) {
      do {
        piVar1 = *(int **)(param_2 + uVar3 * 4);
        if ((piVar1 != (int *)0x0) && (pvVar2 = (HANDLE)*piVar1, pvVar2 != (HANDLE)0x0)) {
          local_104[DVar4] = pvVar2;
          DVar4 = DVar4 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_1);
    }
    DVar4 = WaitForMultipleObjects(DVar4,local_104,param_3,param_4);
    return DVar4;
  }
  return 0xffffffff;
}

