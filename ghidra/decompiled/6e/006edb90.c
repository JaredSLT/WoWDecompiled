
undefined4 __fastcall FrameXML_LoadTocFile(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_648 [1024];
  undefined1 local_248;
  undefined4 local_247;
  char acStack_145 [261];
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 ***local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 uStack_24;
  uint local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_2;
  local_10 = ExceptionList;
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_00cee9e8;
  }
  local_248 = 0;
  puVar4 = &local_247;
  uStack_24 = param_2;
  local_1c = param_1;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  ExceptionList = &local_10;
  iVar3 = SStr_ChrR();
  if (iVar3 != 0) {
    iVar3 = iVar3 - param_1;
    param_1 = local_1c;
    if (iVar3 + 1U < 0x103) {
      SStr_CopyCapped(&local_248,local_1c,iVar3 + 2);
      *(undefined1 *)((int)&local_247 + iVar3) = 0;
      param_1 = local_1c;
    }
  }
  iVar3 = SFile2_LoadFile(0,param_1,&local_18,&local_40,1,1,0);
  if (iVar3 == 0) {
    (**(code **)(*param_3 + 0xc))(param_3,2,s_Couldn_t_open__s_00846ff4,param_1);
    ExceptionList = local_10;
    return 0;
  }
  Md5_Update(local_40);
  local_14 = local_18;
  if (((*local_18 == -0x11) && (local_18[1] == -0x45)) && (local_18[2] == -0x41)) {
    local_14 = local_18 + 3;
  }
  local_34 = &local_34;
  local_30 = (uint)&local_34 | 1;
  local_38 = 8;
  local_2c = 0;
  local_3c = &PTR_FUN_007ffa10;
  local_8 = 0;
  while (SStr_CopyTokenUntilDelim(&local_14,local_648,0x400,&DAT_0082edfc,0), local_648[0] != '\0') {
    if (local_648[0] != '#') {
      SStr_CopyCapped(acStack_145 + 1,&local_248,0x104);
      SStr_AppendCapped(acStack_145 + 1,local_648,0x104);
      iVar3 = SStr_Len(acStack_145 + 1);
      cVar1 = acStack_145[iVar3];
      for (pcVar2 = acStack_145 + iVar3 + 1; (cVar1 == ' ' && (acStack_145 + 1 < pcVar2));
          pcVar2 = pcVar2 + -1) {
        cVar1 = pcVar2[-2];
      }
      *pcVar2 = '\0';
      FrameXML_LoadDocument(&local_3c);
      if ((DAT_00cee9b8 != (code *)0x0) && (DAT_00cee9fc < DAT_00ceea3c)) {
        DAT_00cee9fc = DAT_00cee9fc + 1;
        uStack_24 = 0;
        local_20 = DAT_00ceea3c;
        local_1c = 0;
        local_28 = DAT_00cee9fc;
        (*DAT_00cee9b8)((float)DAT_00cee9fc / (float)(int)DAT_00ceea3c);
      }
    }
    if ((local_648[0] == '\0') || (*local_14 == '\0')) break;
  }
  SFile2_FreeBytes(local_18);
  iVar3 = FrameXML_GetLoadContext();
  if ((0 < iVar3) || (0 < local_2c)) {
    CStatus_AppendEntry(&local_3c,0,s____Loading_table_of_contents__s_00870fec,param_1);
  }
  (**(code **)(*param_3 + 8))(&local_3c);
  local_8 = 0xffffffff;
  CStatus_Dtor_UnlinkList();
  ExceptionList = local_10;
  return 1;
}

