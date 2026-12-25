//
//  FeedAdLoad.h
//  flutter_pangle_ads
//
//  Created by zero on 2021/11/29.
//

#import <Foundation/Foundation.h>
#import "FGMBasePage.h"

@interface FGMFeedAdLoad : FGMBasePage<BUNativeAdsManagerDelegate>
@property (copy,nonatomic,nullable) FGMAdCallback callback;
@property (strong,nonatomic,nullable) BUNativeAdsManager *adManager;
@property (strong,nonatomic,readonly) NSArray<NSNumber *> *loadedAdIds;
@property (assign,nonatomic,readonly) BOOL isLoading;
@property (nonatomic) BOOL isDraw;

// 加载信息流广告列表
-(void) loadFeedAdList:(id _Nullable) arguments callback:(FGMAdCallback _Nullable) callback;
// 是否仍有关联的存活缓存广告
-(BOOL) hasActiveAds;
-(void) destory;
@end
