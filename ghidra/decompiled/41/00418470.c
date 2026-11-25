
int * __thiscall OsClipboard_AppendUtf16GrowingField4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  if (param_2 != 0) {
    uVar2 = Utf16CountUtf8Bytes_WriteConsumed(0);
    uVar3 = param_1[4];
    if ((uVar3 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar3 + uVar2)) {
      (**(code **)(*param_1 + 0xc))(uVar3,uVar2,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
    }
    uVar3 = 1;
    do {
      uVar1 = param_1[3];
      uVar4 = uVar2;
      if (uVar1 <= uVar2) {
        uVar4 = uVar1;
      }
      if (uVar4 <= uVar3) {
        uVar4 = uVar3;
      }
      uVar3 = param_1[4];
      if ((uVar3 < (uint)param_1[2]) || (uVar1 + param_1[2] < uVar3 + uVar4)) {
        (**(code **)(*param_1 + 0xc))(uVar3,uVar4,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
      }
      uVar3 = OsClipboard_Utf16ToUtf8(param_2,0x7fffffff,&local_c,&local_8);
      param_2 = param_2 + local_8 * 2;
      uVar2 = uVar2 - local_c;
      param_1[4] = param_1[4] + local_c;
    } while (uVar3 != 0);
    return param_1;
  }
  SErr_SetCachedError(0x57);
  return param_1;
}

