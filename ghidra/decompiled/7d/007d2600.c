
int __fastcall T1_CheckPsAdobeFont1(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int local_c;
  int *local_8;
  
  (*(code *)**(undefined4 **)(param_4 + 4))(0,param_3);
  local_8 = param_1 + 0x12;
  param_1[0x11] = (int)param_2;
  param_1[0x13] = 0;
  *local_8 = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  iVar2 = FT_Stream_Seek();
  if ((iVar2 == 0) && (iVar2 = FT_UnpackTag8001Or8002OrZero(&local_c), iVar2 == 0)) {
    if (param_4._2_2_ == -0x7fff) {
      *(undefined1 *)(param_1 + 0x16) = 1;
    }
    else {
      iVar2 = FT_Stream_Seek();
      if (iVar2 != 0) goto LAB_007d26b3;
      local_c = param_2[1];
    }
    if (param_2[5] == 0) {
      *local_8 = param_2[2] + *param_2;
      param_1[0x13] = local_c;
      *(undefined1 *)((int)param_1 + 0x59) = 1;
      iVar2 = thunk_FT_Stream_Seek();
      if (iVar2 != 0) goto LAB_007d26b3;
    }
    else {
      iVar2 = FT_Mem_AllocZero(local_8);
      if ((iVar2 != 0) || (iVar2 = thunk_Stream_CopyFromOffsetOrErr55(local_c), iVar2 != 0)) goto LAB_007d26b3;
      param_1[0x13] = local_c;
    }
    piVar1 = local_8;
    if ((0x10 < local_c) &&
       ((iVar2 = _strncmp((char *)*local_8,s___PS_AdobeFont_1_0087dd74,0x10), iVar2 == 0 ||
        (iVar2 = _strncmp((char *)*piVar1,s___FontType_0087dd68,10), iVar2 == 0)))) {
      iVar2 = *piVar1;
      param_1[1] = iVar2;
      *param_1 = iVar2;
      param_1[2] = param_1[0x13] + iVar2;
      return 0;
    }
    iVar2 = 2;
  }
LAB_007d26b3:
  if (*(char *)((int)param_1 + 0x59) == '\0') {
    FT_Mem_FreeAndClear();
  }
  return iVar2;
}

