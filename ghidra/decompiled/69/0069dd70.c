
void __thiscall
WmoGroup_QueryLiquid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  uint uVar2;
  undefined1 local_14 [12];
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    local_8 = *(uint *)(param_1 + 0x20);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    for (; ((local_8 & 1) == 0 && (local_8 != 0));
        local_8 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + local_8)) {
      iVar1 = *(int *)(local_8 + 8);
      if ((*(byte *)(iVar1 + 8) & 0x10) != 0) {
        uVar2 = *(uint *)(iVar1 + 0x20);
        if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
          uVar2 = 0;
        }
        TransformOfAPoint(*(int *)(uVar2 + 8) + 0xd4);
        CollideNode_RecurseIfPointInAabb(*(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x7c),0,param_5,local_14,
                     param_2,param_3,param_4);
      }
    }
  }
  return;
}

