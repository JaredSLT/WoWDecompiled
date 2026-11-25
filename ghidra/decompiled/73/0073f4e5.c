
uint _ismbcspace(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 local_8;
  
  if (param_1 < 0x100) {
    if (1 < DAT_00831710) {
      uVar2 = Crt_IsCtypeMask(param_1,8);
      return uVar2;
    }
    return (byte)PTR_DAT_0083171c[param_1 * 2] & 8;
  }
  local_8 = 0;
  uVar3 = (undefined1)param_1;
  uVar2 = param_1 >> 8;
  param_1 = CONCAT13(uVar3,CONCAT12((char)uVar2,(undefined2)param_1));
  if (DAT_00cf72cc != 0) {
    iVar1 = Crt_GetStringTypeA(1,(int)&param_1 + 2,2,&local_8,DAT_00cf72b4,DAT_00cf74e4,1);
    if (((iVar1 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}

