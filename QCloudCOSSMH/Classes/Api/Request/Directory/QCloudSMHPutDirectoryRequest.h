//
//
//  QCloudSMHPutDirectoryRequest.h
//  QCloudCOSSMH
//
//  Created by karisli(李雪) on 2021/7/16.
//

#import "QCloudSMHBizRequest.h"
#import "QCloudSMHContentInfo.h"
#import "QCloudSMHConflictStrategyEnumType.h"
NS_ASSUME_NONNULL_BEGIN

/**
 用于创建目录或相簿
 */
@interface QCloudSMHPutDirectoryRequest : QCloudSMHBizRequest

/**
 目录路径或相簿名，对于多级目录，使用斜杠(/)分隔，例如 foo/bar；对于根目录，该参数留空；
 */
@property (nonatomic,strong)NSString *dirPath;

/**
 是否返回 inode，即文件目录 ID，可选，默认不返回；
 */
@property (nonatomic,assign)BOOL withInode;

/**
 文件夹创建冲突策略（默认为ask, 目录不支持 overwrite）
 */
@property (nonatomic, assign) QCloudSMHConflictStrategyEnum conflictStrategy;

-(void)setFinishBlock:(void (^ _Nullable)( QCloudSMHContentInfo * _Nullable result , NSError * _Nullable error ))QCloudRequestFinishBlock;
@end

NS_ASSUME_NONNULL_END
