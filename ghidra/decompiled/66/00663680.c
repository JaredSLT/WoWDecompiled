
int __fastcall LimbVec_CompareFromIndex(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar7 = *(uint *)(param_2 + 0x10);
  local_c = uVar7 * 4;
  uVar4 = *(uint *)(param_1 + 0x10);
  local_8 = uVar4 * 4;
  iVar1 = 0;
  do {
    if (uVar4 < *(uint *)(param_1 + 4)) {
      iVar3 = *(int *)(local_8 + *(int *)(param_1 + 8));
    }
    else {
      if (*(uint *)(param_2 + 4) <= uVar7) {
        return iVar1;
      }
      iVar3 = 0;
    }
    if (uVar7 < *(uint *)(param_2 + 4)) {
      iVar5 = *(int *)(local_c + *(int *)(param_2 + 8));
    }
    else {
      iVar5 = 0;
    }
    if (iVar3 != iVar5) {
      if (uVar4 < *(uint *)(param_1 + 4)) {
        uVar6 = *(uint *)(local_8 + *(int *)(param_1 + 8));
      }
      else {
        uVar6 = 0;
      }
      if (uVar7 < *(uint *)(param_2 + 4)) {
        uVar2 = *(uint *)(local_c + *(int *)(param_2 + 8));
      }
      else {
        uVar2 = 0;
      }
      iVar1 = (-(uint)(uVar2 < uVar6) & 2) - 1;
    }
    local_8 = local_8 + 4;
    local_c = local_c + 4;
    uVar4 = uVar4 + 1;
    uVar7 = uVar7 + 1;
  } while( true );
}

