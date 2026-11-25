
void XmlUtf8FromMap378_OrConv170(int param_1,int *param_2,byte *param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  
  piVar2 = param_4;
  pbVar6 = (byte *)*param_2;
  iVar1 = param_5;
  do {
    if (pbVar6 == param_3) {
      return;
    }
    iVar3 = (int)*(char *)(param_1 + 0x378 + (uint)*pbVar6 * 4);
    puVar5 = (undefined4 *)(param_1 + (uint)*pbVar6 * 4 + 0x379);
    param_5 = iVar1;
    if (iVar3 == 0) {
      uVar4 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar6,&param_4);
      iVar3 = XmlUtf8Encode_Below110000(uVar4);
      if (iVar1 - *piVar2 < iVar3) {
        return;
      }
      puVar5 = &param_4;
      pbVar6 = (byte *)*param_2 + (*(byte *)(*(byte *)*param_2 + 0x4c + param_1) - 3);
    }
    else {
      if (iVar1 - *piVar2 < iVar3) {
        return;
      }
      pbVar6 = pbVar6 + 1;
    }
    *param_2 = (int)pbVar6;
    do {
      *(undefined1 *)*piVar2 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      iVar3 = iVar3 + -1;
      *piVar2 = *piVar2 + 1;
    } while (iVar3 != 0);
    pbVar6 = (byte *)*param_2;
    iVar1 = param_5;
  } while( true );
}

