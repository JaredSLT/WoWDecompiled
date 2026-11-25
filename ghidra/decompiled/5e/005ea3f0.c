
int __thiscall ActivePlayer_FindU16StrideCAt848(int param_1,uint param_2)

{
  longlong lVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  do {
    lVar1 = **(longlong **)(param_1 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      uVar2 = *(ushort *)(*(int *)(param_1 + 0xe68) + 0x848 + uVar3);
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == param_2) break;
    local_8 = local_8 + 1;
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x600);
  if (local_8 == 0x80) {
    local_8 = -1;
  }
  return local_8;
}

