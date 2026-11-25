
char __thiscall FrameXML_SigFileStatus(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined1 local_120 [260];
  int local_1c [4];
  int local_c;
  int *local_8;
  
  SStr_PrintfVaStack(local_120,0x104,s__s_sig_00871330,param_1);
  iVar1 = SFile2_LoadFile(0,local_120,&local_8,&local_c,0,1,0);
  if (iVar1 == 0) {
    return '\0';
  }
  if (local_c != 0x114) {
    SFile2_FreeBytes(local_8);
    return '\x01';
  }
  iVar1 = SStr_ChrR_KeepLast();
  if (iVar1 == 0) {
    puVar3 = local_120;
  }
  else {
    puVar3 = (undefined1 *)(iVar1 + 1);
  }
  thunk_Crt_strupr(puVar3);
  iVar1 = SSignature_CheckFileName(local_8,local_c);
  if (iVar1 == 0) {
    SFile2_FreeBytes(local_8);
    return '\x01';
  }
  local_1c[0] = *local_8;
  local_1c[1] = local_8[1];
  local_1c[2] = local_8[2];
  local_1c[3] = local_8[3];
  SFile2_FreeBytes(local_8);
  FrameXML_WriteLoadedFileMd5(param_3);
  bVar4 = true;
  iVar1 = 4;
  piVar2 = local_1c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *param_3;
    piVar2 = piVar2 + 1;
    param_3 = param_3 + 1;
  } while (bVar4);
  return bVar4 + '\x02';
}

