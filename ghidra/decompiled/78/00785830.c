
void __fastcall CSimpleMessageFrame_Destroy(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_8;
  
  *param_1 = &PTR_FUN_0081cc68;
  param_1[9] = &PTR_FUN_0081cc38;
  param_1[0xc5] = &PTR_FUN_0081cc34;
  CSimpleMessageFrameLine_FreeVector();
  iVar3 = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  CSimpleMessageFrame_FreeMessageData();
  if ((undefined4 *)param_1[0xd1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd1])(1);
  }
  local_8 = 0;
  if (param_1[0xdb] != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[0xdc] + 8 + iVar3);
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)();
      }
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0xc;
    } while (local_8 < (uint)param_1[0xdb]);
  }
  if (param_1[0xdc] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xdc],s___AVCSimpleMessageFrameLine___0087a5f8,0xfffffffe,0);
  }
  if (param_1[0xd8] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xd8],s___AUMessageData___0087a5dc,0xfffffffe,0);
  }
  CSimpleFrame_DestroyMembers();
  return;
}

