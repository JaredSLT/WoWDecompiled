
void __fastcall FrameScriptObject_RawsetiUnlinkVarChain(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint local_8;
  
  FrameScript_GetLuaState();
  uVar3 = param_1[3];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    Lua_RawsetiTwiceWithPushedN(*(undefined4 *)(uVar3 + 0x18));
    local_8 = *(uint *)(param_1[1] + uVar3 + 4);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    if (*(int *)(uVar3 + 8) != 0) {
      piVar1 = (int *)(uVar3 + 4);
      if (*(int *)(uVar3 + 4) != 0) {
        piVar2 = (int *)FrameScriptObject_Variable_NextLinkRaw(0xffffffff);
        *piVar2 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar3 + 8);
        *piVar1 = 0;
        *(undefined4 *)(uVar3 + 8) = 0;
      }
      piVar1 = (int *)(uVar3 + 0xc);
      if (*(int *)(uVar3 + 0xc) != 0) {
        piVar2 = (int *)FrameScriptObject_Variable_NextLinkRaw(0xffffffff);
        *piVar2 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar3 + 0x10);
        *piVar1 = 0;
        *(undefined4 *)(uVar3 + 0x10) = 0;
      }
    }
    (**(code **)*param_1)(uVar3);
    uVar3 = local_8;
  }
  return;
}

