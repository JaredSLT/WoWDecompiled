
void __thiscall CSimpleMessageFrame_AppendMessage(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    uVar4 = *(uint *)(param_1 + 0x35c) + 1;
    if (*(uint *)(param_1 + 0x358) < uVar4) {
      uVar2 = *(uint *)(param_1 + 0x364);
      if (uVar2 == 0) {
        if (uVar4 < 0x20) {
          uVar2 = uVar4;
          for (uVar1 = *(uint *)(param_1 + 0x35c) & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar2 = uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x364) = 0x20;
          uVar2 = 0x20;
        }
      }
      uVar3 = MessageData_AlignCount(uVar4,uVar2);
      MessageData_Realloc(uVar3);
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x360) + *(int *)(param_1 + 0x35c) * 8);
    *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + 1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
    }
    uVar3 = SStr_Dup(param_2,s_E__build_buildWoW_ENGINE_Source__0087a594,0xab);
    *puVar5 = uVar3;
    puVar5[1] = *param_3;
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

