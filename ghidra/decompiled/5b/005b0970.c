
uint __fastcall PartialFile_MatchFullSize(undefined4 *param_1)

{
  uint uVar1;
  int local_c;
  uint local_8;
  
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(&local_c);
  if ((local_c == param_1[10]) && (uVar1 = local_8, local_8 == param_1[0xb])) {
    uVar1 = PartialFile_Md5Matches(local_c,local_8);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

