
void SFile_LoadFile_NestedMode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = SFile_NestedArchiveModeFlags(param_5,0);
  SFile_LoadFile(0,param_1,param_2,param_3,param_4,uVar1,param_5,uVar2);
  return;
}

