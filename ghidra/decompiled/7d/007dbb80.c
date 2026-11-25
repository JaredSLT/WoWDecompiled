
undefined4 __fastcall
Raster_DecomposeConicStack(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  *(int *)(param_1 + 0x38) = param_1 + 0xbc;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 8) = param_2;
  *(int *)(*(int *)(param_1 + 0x38) + 0xc) = param_3;
  **(undefined4 **)(param_1 + 0x38) = param_4;
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = param_5;
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x38);
    iVar6 = puVar1[5];
    iVar2 = puVar1[1];
    uVar3 = *puVar1;
    iVar5 = iVar2;
    param_3 = iVar6;
    if (iVar6 <= iVar2) {
      iVar5 = iVar6;
      param_3 = iVar2;
    }
    if (((int)puVar1[3] < iVar5) || (param_3 < (int)puVar1[3])) {
      Raster_SplitConic();
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x10;
    }
    else if (iVar6 == iVar2) {
      *(undefined4 **)(param_1 + 0x38) = puVar1 + -4;
    }
    else {
      iVar6 = (iVar2 <= iVar6) + 1;
      if ((*(int *)(param_1 + 0x68) != iVar6) &&
         (((*(int *)(param_1 + 0x68) != 0 && (cVar4 = Raster_EndProfile(), cVar4 != '\0')) ||
          (cVar4 = Raster_NewProfile(), cVar4 != '\0')))) {
        return 1;
      }
      if (iVar6 == 1) {
        cVar4 = Raster_BezierUp(Raster_SplitConic,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
      }
      else {
        cVar4 = Raster_BezierDown(Raster_SplitConic,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
      }
      if (cVar4 != '\0') {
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

