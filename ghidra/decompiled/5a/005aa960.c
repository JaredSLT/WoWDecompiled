
undefined4 __thiscall
NetClient_LookupStatusText(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  *param_2 = *(undefined4 *)(param_1 + 0x1b10);
  *param_5 = *(int *)(param_1 + 0x1b14);
  *param_4 = *(undefined4 *)(param_1 + 0x1b0c);
  if (*(int *)(param_1 + 0x1b08) == 0) {
    *param_3 = (int)&DAT_00882748;
    return *(undefined4 *)(param_1 + 0x1b08);
  }
  if ((-1 < *param_5) && (*param_5 < 0x53)) {
    iVar1 = FrameScript_GetText(0);
    if (iVar1 != 0) {
      if (*param_5 == 0x1b) {
        iVar2 = ClientServices_GetNetConnection();
        SStr_PrintfVaStack(&DAT_00c27eb8,0x100,iVar1,*(undefined4 *)(iVar2 + 0x1af0));
        *param_3 = (int)&DAT_00c27eb8;
        return *(undefined4 *)(param_1 + 0x1b08);
      }
      *param_3 = iVar1;
      return *(undefined4 *)(param_1 + 0x1b08);
    }
  }
  SStr_PrintfVaStack(&DAT_00c27eb8,0x100,&DAT_0085d5b0,*param_5);
  *param_3 = (int)&DAT_00c27eb8;
  return *(undefined4 *)(param_1 + 0x1b08);
}

