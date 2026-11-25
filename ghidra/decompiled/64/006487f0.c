
uint SFile_SizeByKindOrView124(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_28 [20];
  uint local_14;
  
  switch(*param_1) {
  case 0:
    if (param_1[1] != 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
      iVar1 = Crt_fstat_ByHandle(*(undefined4 *)(param_1[1] + 0x10),local_28);
      return ~-(uint)(iVar1 != 0) & local_14;
    }
    break;
  case 1:
    return param_1[5];
  case 2:
  case 3:
    uVar2 = SFile_GetFileSize(param_1[0xf],param_2);
    return uVar2;
  case 4:
    uVar2 = SFileView_GetSize124();
    return uVar2;
  }
  return 0;
}

