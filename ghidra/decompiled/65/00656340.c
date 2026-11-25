
void SFile_OpenFileRec_NestedMode(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SFile_NestedArchiveModeFlags(param_2);
  SFile_OpenFileRec(0,param_1,uVar1,param_2);
  return;
}

