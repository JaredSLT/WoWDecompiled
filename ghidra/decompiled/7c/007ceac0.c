
int __fastcall Renderer_PromoteOutlineNode(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != 0) {
    iVar2 = List_FindByField8();
    if (iVar2 == 0) {
      return 6;
    }
    DList_MoveLinkedNodeToHead();
    if (*(int *)(param_2 + 0x18) == 0x6f75746c) {
      *(int *)(param_1 + 0x58) = param_2;
    }
    if (param_3 != 0) {
      pcVar1 = *(code **)(*(int *)(param_2 + 0x14) + 0x34);
      do {
        iVar2 = (*pcVar1)(*(undefined4 *)(param_4 + 4));
        if (iVar2 != 0) {
          return iVar2;
        }
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    return 0;
  }
  return 6;
}

