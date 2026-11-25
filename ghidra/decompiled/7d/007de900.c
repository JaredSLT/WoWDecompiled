
int __fastcall CID_ReadHeader_StartData(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *_Str1;
  int *piVar5;
  char local_114 [256];
  char local_14 [12];
  int *local_8;
  
  piVar5 = param_1;
  for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_8 = param_1;
  (*(code *)**(undefined4 **)(param_4 + 4))(0,param_3);
  param_1[0x11] = param_2;
  iVar4 = FT_Stream_GetPos();
  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 == 0) {
    iVar2 = _strncmp(*(char **)(param_2 + 0x20),s___PS_Adobe_3_0_Resource_CIDFont_00881be8,0x1f);
    if (iVar2 != 0) {
      iVar1 = 2;
    }
    FT_Stream_ExitFrame();
    if (iVar1 == 0) {
      param_4 = 0x100;
      while( true ) {
        iVar2 = param_4 + -0x100;
        if (0 < iVar2) {
          Crt_Memmove_Alt(local_114,local_14,iVar2);
        }
        iVar1 = thunk_Stream_CopyFromOffsetOrErr55(0x10a - iVar2);
        if (iVar1 != 0) break;
        iVar1 = FT_Stream_GetPos();
        param_4 = 0x10a;
        _Str1 = local_114;
        do {
          if ((*_Str1 == 'S') && (iVar3 = _strncmp(_Str1,s_StartData_00881bdc,9), iVar3 == 0)) {
            iVar4 = (int)(_Str1 + ((iVar1 - iVar2) - (int)local_14) + 10) - iVar4;
            iVar3 = FT_Stream_Seek();
            piVar5 = local_8;
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar3 = FT_Stream_TakeFrameCursor(local_8 + 0x12);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar3 = piVar5[0x12];
            piVar5[1] = iVar3;
            *piVar5 = iVar3;
            piVar5[0x13] = iVar4;
            piVar5[0x14] = (int)(_Str1 + ((iVar1 - iVar2) - (int)local_14) + 10);
            piVar5[2] = iVar3 + iVar4;
            piVar5[0x16] = -1;
            return 0;
          }
          _Str1 = _Str1 + 1;
        } while (_Str1 < local_14);
      }
    }
  }
  return iVar1;
}

