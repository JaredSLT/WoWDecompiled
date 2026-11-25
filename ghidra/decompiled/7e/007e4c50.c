
undefined4 __fastcall FT_Stream_OpenPathVia85f398(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 0x28;
  }
  iVar1 = Crt_LockedFileTransfer_Count40(param_1,&DAT_0085f398);
  if (iVar1 == 0) {
    return 1;
  }
  Crt_fseek(iVar1,0,2);
  uVar2 = Crt_ftell(iVar1);
  *(undefined4 *)(param_2 + 4) = uVar2;
  Crt_fseek(iVar1,0,0);
  *(int *)(param_2 + 0xc) = iVar1;
  *(undefined4 *)(param_2 + 0x10) = param_1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(code **)(param_2 + 0x14) = FileFieldC_SeekSet_ThenWriteSize1;
  *(code **)(param_2 + 0x18) = FileFieldC_Fclose_ZeroSlots013;
  return 0;
}

