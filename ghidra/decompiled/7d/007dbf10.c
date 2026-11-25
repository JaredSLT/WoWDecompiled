
undefined4 __fastcall
Raster_RenderCubicStack(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  *(int *)(param_1 + 0x38) = param_1 + 0xbc;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x1c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10) = param_2;
  *(int *)(*(int *)(param_1 + 0x38) + 0x14) = param_3;
  *(int *)(*(int *)(param_1 + 0x38) + 8) = param_4;
  *(int *)(*(int *)(param_1 + 0x38) + 0xc) = param_5;
  **(undefined4 **)(param_1 + 0x38) = param_6;
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = param_7;
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x38);
    iVar7 = puVar1[7];
    iVar2 = puVar1[1];
    uVar3 = *puVar1;
    param_5 = puVar1[5];
    param_3 = iVar2;
    param_4 = iVar7;
    if (iVar7 <= iVar2) {
      param_3 = iVar7;
      param_4 = iVar2;
    }
    iVar4 = puVar1[3];
    iVar6 = iVar4;
    if (param_5 <= iVar4) {
      iVar6 = param_5;
      param_5 = iVar4;
    }
    if ((iVar6 < param_3) || (param_4 < param_5)) {
      Raster_SplitCubic();
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x18;
    }
    else if (iVar7 == iVar2) {
      *(undefined4 **)(param_1 + 0x38) = puVar1 + -6;
    }
    else {
      iVar7 = (iVar2 < iVar7) + 1;
      if ((*(int *)(param_1 + 0x68) != iVar7) &&
         (((*(int *)(param_1 + 0x68) != 0 && (cVar5 = Raster_EndProfile(), cVar5 != '\0')) ||
          (cVar5 = Raster_NewProfile(), cVar5 != '\0')))) {
        return 1;
      }
      if (iVar7 == 1) {
        cVar5 = Raster_BezierUp(Raster_SplitCubic,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
      }
      else {
        cVar5 = Raster_BezierDown(Raster_SplitCubic,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
      }
      if (cVar5 != '\0') {
        return 1;
      }
    }
    if (*(uint *)(param_1 + 0x38) < param_1 + 0xbcU) {
      *(int *)(param_1 + 0x4c) = iVar2;
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      return 0;
    }
  } while( true );
}

