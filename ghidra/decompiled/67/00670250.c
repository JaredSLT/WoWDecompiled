
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall PickAdtOrWmoCell_IntoOut(undefined4 param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int *local_c;
  char local_5;
  
  if (DAT_00c9e384 != 0) {
    if ((DAT_0086a2cc < 0) || (DAT_00c0daac < DAT_0086a2cc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0daa8 + DAT_0086a2cc * 4);
    }
    iVar3 = *(int *)(iVar3 + 0x4c);
    if (iVar3 != 0) goto LAB_0067038e;
  }
  local_10 = 1.0;
  local_1c = 0;
  local_c = param_2;
  local_5 = AdtRay_ClipLineThenPickTris(&local_10,0x100111,&local_1c);
  bVar1 = false;
  local_14 = 1.0;
  local_18 = 0;
  if ((DAT_00c7b2a4 & 0x100) != 0) {
    cVar2 = MapObjChain_RayPickOrM2Mesh(0x100111,0,&local_14,0,0,&local_18);
    param_2 = local_c;
    if (cVar2 != '\0') {
      bVar1 = true;
    }
  }
  if (((local_5 == '\0') || ((bVar1 && (local_14 <= local_10)))) && (bVar1)) {
    cVar2 = WMOAreaTable_StoreBsearchHit(0xffffffff,&local_c);
    if ((cVar2 != '\0') && (iVar3 = local_c[10], iVar3 != 0)) goto LAB_0067038e;
  }
  iVar3 = WMOArea_CellField16c();
LAB_0067038e:
  *param_2 = iVar3;
  return 1;
}

