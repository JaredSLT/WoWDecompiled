
int __fastcall T1_Seac_BuildComposite_TagComp(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack0000000c;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x558) != 0) {
    iVar9 = FindCstrIndex_Table558();
    iVar10 = FindCstrIndex_Table558();
    if ((-1 < iVar9) && (-1 < iVar10)) {
      if (*(char *)(param_1 + 0x52) != '\0') {
        iVar2 = *(int *)(param_1 + 8);
        iVar3 = **(int **)(iVar2 + 0x94);
        iVar11 = Outline_GrowRecArray32();
        if (iVar11 != 0) {
          return iVar11;
        }
        piVar4 = *(int **)(iVar3 + 0x4c);
        piVar4[2] = 0;
        piVar4[3] = 0;
        *piVar4 = iVar9;
        *(undefined2 *)(piVar4 + 1) = 0x202;
        piVar4[8] = iVar10;
        *(undefined2 *)(piVar4 + 9) = 2;
        piVar4[10] = (param_3 + iVar1) - param_2;
        piVar4[0xb] = param_4;
        *(undefined4 *)(iVar2 + 0x80) = 2;
        *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar3 + 0x2c);
        *(undefined4 *)(iVar2 + 0x48) = 0x636f6d70;
        *(undefined4 *)(iVar3 + 0x48) = 2;
      }
      Outline_ResetContours();
      iStack0000000c = CallFnPtr_Field5c8();
      if (iStack0000000c == 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        uVar7 = *(undefined4 *)(param_1 + 0x38);
        uVar8 = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        iStack0000000c = CallFnPtr_Field5c8();
        if (iStack0000000c == 0) {
          *(undefined4 *)(param_1 + 0x38) = uVar7;
          *(undefined4 *)(param_1 + 0x30) = uVar5;
          *(undefined4 *)(param_1 + 0x34) = uVar6;
          *(undefined4 *)(param_1 + 0x3c) = uVar8;
          if (*(char *)(param_1 + 0x51) != '\0') {
            PointList_AddXY(param_4);
          }
        }
      }
      return iStack0000000c;
    }
  }
  return 3;
}

