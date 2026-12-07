//
//  JHAlertView.h
//  JHGPopupView
//
//  Created by uzzi on 2025/7/10.
//

#import <JHGPopupKit/JHGPopupView.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, JHGAlertViewButtonLayoutStyle) {
    JHGAlertViewButtonLayoutStyleHorizon = 0,
    JHGAlertViewButtonLayoutStyleVertical = 1,
};

@interface JHGAlertView : JHGPopupView

@property (nonatomic, assign) CGFloat contentViewCorner;

@property (nonatomic, assign) CGFloat topMargin;

@property (nonatomic, assign) CGFloat titleContentMargin;

@property (nonatomic, assign) CGFloat contentBtnMargin;

@property (nonatomic, assign) CGFloat alertViewEdgeMargin;
/// 内容区最大宽度，默认 315 pt。请在展示前设置。
@property (nonatomic, assign) CGFloat maxAlertWidth;

@property (nonatomic, assign) CGFloat titleEdgeMargin;

@property (nonatomic, assign) CGFloat contentEdgeMargin;

@property (nonatomic, assign) CGFloat buttonEdgeMargin;

@property (nonatomic, assign) CGFloat buttonIntervalMargin;

/// 按钮的默认高度为 52 pt。请在展示前设置。
@property (nonatomic, assign) CGFloat buttonHeight;

@property (nonatomic, assign) CGFloat minAlertHeight;

@property (nonatomic, assign) CGFloat bottomMargin;

@property (nonatomic, assign) JHGAlertViewButtonLayoutStyle buttonLayoutStyle;

@property (nonatomic, assign) BOOL onlyShowLeftBtn;

@property (nonatomic, strong) UILabel *titleLabel;

@property (nonatomic, strong) UILabel *contentLabel;

@property (nonatomic, strong) UIButton *leftBtn;

@property (nonatomic, strong) UIButton *rightBtn;

@property (nonatomic, strong) UIView *line1View;

@property (nonatomic, strong) UIView *line2View;

@property (nonatomic, copy, nullable) void(^leftActionBlk)(void);

@property (nonatomic, copy, nullable) void(^rightActionBlk)(void);

@end

NS_ASSUME_NONNULL_END
