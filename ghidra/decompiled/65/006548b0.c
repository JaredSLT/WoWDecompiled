
void SFile_OpenNestedPathZeroOut(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = SFile_NestedArchiveModeFlags(0);
  SFile_OpenPathAfterHashInit(0,param_1,uVar1,uVar2);
  return;
}

