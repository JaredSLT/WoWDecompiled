
void __fastcall OsBufferedStream_DtorFlushFree(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_1 = &PTR_FUN_0080fa74;
  VirtualFree((LPVOID)param_1[6],0,0x8000);
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  local_18 = param_1 + 8;
  local_14 = 0x40000000;
  local_10 = 1;
  local_c = 3;
  local_8 = 0x80;
  piVar3 = (int *)OsFile_OpenHandleOrBufferedStream(&local_18,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))(param_1[4],param_1[5]);
    iVar1 = piVar3[2];
    iVar2 = piVar3[1];
    piVar3[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)*piVar3)(1);
    }
    if (iVar2 != 0) {
      SFile_DecRefDeleteChain();
    }
  }
  *param_1 = &PTR_FUN_0080fa70;
  return;
}

