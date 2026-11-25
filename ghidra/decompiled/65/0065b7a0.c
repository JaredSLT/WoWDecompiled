
int __fastcall WideToByte_TableOr3f(int param_1,undefined1 *param_2,ushort *param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar2 = *param_3;
  puVar3 = param_2;
  while (uVar2 != 0) {
    if (param_4 == 0) goto LAB_0065b827;
    if ((uVar2 < 0x100) && (uVar2 == *(ushort *)(param_1 + (uint)uVar2 * 2))) {
      uVar4 = (undefined1)*param_3;
    }
    else {
      iVar5 = 0xff;
      do {
        if (uVar2 == *(ushort *)(param_1 + iVar5 * 2)) break;
        iVar5 = iVar5 + -1;
      } while (0 < iVar5);
      uVar4 = (undefined1)iVar5;
      if (iVar5 == 0) {
        uVar4 = 0x3f;
      }
    }
    *puVar3 = uVar4;
    puVar1 = param_3 + 1;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
    param_4 = param_4 + -1;
    uVar2 = *puVar1;
  }
  if (param_4 != 0) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
LAB_0065b827:
  return (int)puVar3 - (int)param_2;
}

