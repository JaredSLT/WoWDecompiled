
undefined1 __thiscall
PartialFile_OpenResume(int *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int local_120 [65];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  undefined1 local_5;
  
  thunk_SFile_DecRefDeleteOrMovePartial(0);
  piVar6 = param_6;
  param_1[10] = param_4;
  param_1[0xb] = param_5;
  param_1[4] = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  param_1[7] = param_3[3];
  local_5 = 1;
  local_6 = '\0';
  *param_6 = 0;
  param_6[1] = 0;
  SStr_CopyCapped(param_1 + 0xc,param_2,0x104);
  SStr_PrintfVaStack(local_120,0x104,s__s_partial_0085dee4,param_2);
  iVar5 = OsFile_Utf8PathIsFile();
  if (iVar5 != 0) {
    local_1c = local_120;
    local_18 = 0xc0000000;
    local_14 = 0;
    local_10 = 3;
    local_c = 0;
    iVar5 = OsFile_OpenHandleOrBufferedStream(&local_1c,0);
    *param_1 = iVar5;
    if (iVar5 != 0) {
      cVar3 = PartialFile_AcceptFnId((int)&param_3 + 3);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x4d) = 1;
        if (param_3._3_1_ != '\0') {
          param_1[0x4e] = 2;
          *piVar6 = param_1[8];
          piVar6[1] = param_1[9];
          return 0;
        }
        *piVar6 = param_1[8];
        piVar6[1] = param_1[9];
        return local_5;
      }
      puVar1 = (undefined4 *)*param_1;
      iVar5 = puVar1[2];
      iVar2 = puVar1[1];
      puVar1[2] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        (**(code **)*puVar1)(1);
      }
      if (iVar2 != 0) {
        SFile_DecRefDeleteChain();
      }
      *param_1 = 0;
    }
  }
  iVar5 = OsFile_Utf8PathIsFile();
  if (iVar5 != 0) {
    local_1c = param_1 + 0xc;
    local_18 = 0xc0000000;
    local_14 = 0;
    local_10 = 3;
    local_c = 0;
    iVar5 = OsFile_OpenHandleOrBufferedStream(&local_1c,0);
    *param_1 = iVar5;
    if (iVar5 != 0) {
      cVar4 = PartialFile_MatchFullSize();
      cVar3 = local_6;
      if (cVar4 != '\0') {
        param_1[0x4e] = 2;
        *piVar6 = param_1[8];
        local_5 = 0;
        piVar6[1] = param_1[9];
        cVar3 = '\x01';
      }
      puVar1 = (undefined4 *)*param_1;
      iVar5 = puVar1[2];
      iVar2 = puVar1[1];
      puVar1[2] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        (**(code **)*puVar1)(1);
      }
      if (iVar2 != 0) {
        SFile_DecRefDeleteChain();
      }
      *param_1 = 0;
      if (cVar3 != '\0') {
        return local_5;
      }
    }
  }
  local_1c = local_120;
  local_18 = 0xc0000000;
  local_14 = 0;
  local_10 = 2;
  local_c = 0;
  piVar6 = (int *)OsFile_OpenHandleOrBufferedStream(&local_1c,0);
  *param_1 = (int)piVar6;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  if (piVar6 == (int *)0x0) {
    param_1[0x4e] = 3;
    param_1[0x4f] = 1;
    return 0;
  }
  cVar3 = (**(code **)(*piVar6 + 0x14))(param_1[10] + 0x28,0);
  if (cVar3 != '\0') {
    return local_5;
  }
  param_1[0x4e] = 3;
  param_1[0x4f] = 2;
  param_1[0x52] =
       (param_1[10] + 0x28U >> 0x14 |
       (param_1[0xb] + (uint)(0xffffffd7 < (uint)param_1[10])) * 0x1000) + 1;
  return 0;
}

