
void __thiscall Unit_Send29BWhenScaleFits(int *param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  fVar2 = (float10)(**(code **)(*param_1 + 0x1c))();
  iVar1 = Unit_C_ApplyNativeDisplayCollision(fVar2 < (float10)param_2 != (fVar2 == (float10)param_2));
  if (iVar1 == 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x29b);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  Unit_C_ScaleLinkedModelBy1d0Len();
  return;
}

