
int __thiscall luaD_pcall(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  uVar2 = *(undefined2 *)(param_1 + 0x2e);
  iVar3 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(param_1 + 0x31);
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  iVar7 = luaD_rawrunprotected(param_2);
  if (iVar7 != 0) {
    iVar6 = *(int *)(param_1 + 0x1c);
    luaF_close();
    luaD_seterrorobj(iVar6 + param_3);
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x28) + (iVar4 - iVar3));
    *(undefined4 **)(param_1 + 0x14) = puVar8;
    *(undefined2 *)(param_1 + 0x2e) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = *puVar8;
    *(undefined1 *)(param_1 + 0x31) = uVar1;
    luaD_SetStackLast_ShrinkCI();
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
    return iVar7;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  return 0;
}

