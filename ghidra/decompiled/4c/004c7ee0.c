
void __fastcall Player_C_RefreshInvAlerts(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  
  uVar10 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90,param_1);
  iVar4 = TheTypedLookup(uVar8,uVar10);
  if (iVar4 != 0) {
    uVar7 = 0;
    do {
      *(undefined4 *)(uVar7 + DAT_00b71f60) = 0;
      if (*(int *)((int)&DAT_00806eb8 + uVar7) == -1) {
        lVar3 = **(longlong **)(iVar4 + 8);
        lVar9 = TheActivePlayerGetter();
        if ((lVar9 == lVar3) && (iVar6 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x102c), iVar6 != 0)) {
          piVar1 = (int *)(uVar7 + DAT_00b71f60);
          uVar5 = Bag_C_SumStackField20(iVar6,0);
          *piVar1 = (-(uint)(0x14 < uVar5) & 0xfffffffd) + 3;
        }
      }
      else {
        iVar6 = Bag_C_ItemAtSlot(*(int *)((int)&DAT_00806eb8 + uVar7));
        if (iVar6 != 0) {
          if ((*(byte *)(*(int *)(iVar6 + 0x114) + 0x3c) & 0x10) == 0) {
            iVar2 = *(int *)(iVar6 + 0x114);
            if (((*(byte *)(iVar2 + 0x3c) & 8) == 0) && (*(int *)(iVar2 + 0xa4) != 0)) {
              if (((*(byte *)(iVar2 + 0x3c) & 8) == 0) && (*(int *)(iVar2 + 0xa0) != 0)) {
                if (((*(byte *)(*(int *)(iVar6 + 0x114) + 0x3c) & 8) == 0) &&
                   (5 < *(uint *)(*(int *)(iVar6 + 0x114) + 0xa0))) goto LAB_004c8035;
                *(undefined4 *)(uVar7 + DAT_00b71f60) = 3;
                TutorialTimer_ScheduleOrPopup();
              }
              else {
                *(undefined4 *)(uVar7 + DAT_00b71f60) = 4;
                TutorialTimer_ScheduleOrPopup();
              }
            }
            else {
LAB_004c8035:
              uVar5 = (*(code *)**(undefined4 **)(iVar6 + 0x110))();
              if (((uVar5 & 0x2000) == 0) && (*(int *)(*(int *)(iVar6 + 0x114) + 0x4c) != 0)) {
                *(undefined4 *)(uVar7 + DAT_00b71f60) = 1;
                uVar5 = Item_C_SlotDurationMsLeft(1);
                if (uVar5 < 0x7531) {
                  *(undefined4 *)(uVar7 + DAT_00b71f60) = 2;
                }
              }
            }
          }
          else {
            *(undefined4 *)(uVar7 + DAT_00b71f60) = 4;
          }
        }
      }
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x30);
    FrameScript_SignalEvent();
  }
  return;
}

